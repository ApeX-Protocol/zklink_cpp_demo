#pragma once

#include <bit>
#include <cstdint>
#include <exception>
#include <functional>
#include <iostream>
#include <map>
#include <memory>
#include <mutex>
#include <optional>
#include <stdexcept>
#include <streambuf>
#include <type_traits>
#include <variant>
#include <vector>

#include "zklink_sdk_scaffolding.hpp"

namespace zklink_sdk {
struct AutoDeleveraging;
struct ChangePubKey;
struct Contract;
struct ContractMatching;
struct Deposit;
struct EthSigner;
struct ForcedExit;
struct FullExit;
struct Funding;
struct Liquidation;
struct Order;
struct OrderMatching;
struct Signer;
struct StarkSigner;
struct Transfer;
struct TypedData;
struct UpdateGlobalVar;
struct Withdraw;
struct ZkLinkSigner;
struct AutoDeleveragingBuilder;
struct ChangePubKeyBuilder;
struct ContractBuilder;
struct ContractMatchingBuilder;
struct ContractPrice;
struct Create2Data;
struct DepositBuilder;
struct ForcedExitBuilder;
struct FullExitBuilder;
struct FundingBuilder;
struct FundingInfo;
struct LiquidationBuilder;
struct Message;
struct OraclePrices;
struct OrderMatchingBuilder;
struct SpotPriceInfo;
struct TransferBuilder;
struct TxMessage;
struct TxSignature;
struct UpdateGlobalVarBuilder;
struct WithdrawBuilder;
struct ZkLinkSignature;
struct EthSignerError;
enum class L1Type;
struct SignError;
struct StarkSignerError;
struct TypeError;
struct ZkSignerError;
typedef uint32_t AccountId;
typedef std::string Address;
typedef std::string BigUint;
typedef uint32_t BlockNumber;
typedef uint8_t ChainId;
typedef uint64_t EthBlockId;
typedef std::string H256;
typedef uint8_t MarginId;
typedef uint32_t Nonce;
typedef std::string PackedEthSignature;
typedef std::string PackedPublicKey;
typedef std::string PackedSignature;
typedef uint16_t PairId;
typedef uint64_t PriorityOpId;
typedef std::string PubKeyHash;
typedef uint32_t SlotId;
typedef std::string StarkEip712Signature;
typedef uint8_t SubAccountId;
typedef uint32_t TimeStamp;
typedef uint32_t TokenId;
typedef std::string TxHash;
typedef std::string TxLayer1Signature;
typedef std::string ZkLinkAddress;
typedef std::string ZkLinkTx;

struct Message {
  std::string data;
};

struct TxMessage {
  std::string transaction;
  std::string amount;
  std::string fee;
  std::string token;
  std::string to;
  std::string nonce;
};

namespace uniffi {
struct FfiConverterOrder;
}  // namespace uniffi

struct Order {
  friend uniffi::FfiConverterOrder;

  Order() = delete;

  Order(const Order &) = delete;
  Order(Order &&) = delete;

  Order &operator=(const Order &) = delete;
  Order &operator=(Order &&) = delete;

  ~Order();
  static std::shared_ptr<Order> init(
      const AccountId &account_id, const SubAccountId &sub_account_id,
      const SlotId &slot_id, const Nonce &nonce, const TokenId &base_token_id,
      const TokenId &quote_token_id, const BigUint &amount,
      const BigUint &price, bool is_sell, bool has_subsidy,
      uint8_t maker_fee_rate, uint8_t taker_fee_rate,
      std::optional<ZkLinkSignature> signature);
  std::shared_ptr<Order> create_signed_order(
      const std::shared_ptr<ZkLinkSigner> &zklink_signer);
  std::vector<uint8_t> get_bytes();
  std::string get_eth_sign_msg(const std::string &quote_token,
                               const std::string &based_token,
                               uint8_t decimals);
  ZkLinkSignature get_signature();
  bool is_signature_valid();
  bool is_valid();
  std::string json_str();

 private:
  Order(void *);

  void *instance;
};

namespace uniffi {
struct FfiConverterContract;
}  // namespace uniffi

struct Contract {
  friend uniffi::FfiConverterContract;

  Contract() = delete;

  Contract(const Contract &) = delete;
  Contract(Contract &&) = delete;

  Contract &operator=(const Contract &) = delete;
  Contract &operator=(Contract &&) = delete;

  ~Contract();
  static std::shared_ptr<Contract> init(const ContractBuilder &builder);
  std::shared_ptr<Contract> create_signed_contract(
      const std::shared_ptr<ZkLinkSigner> &zklink_signer);
  std::vector<uint8_t> get_bytes();
  ZkLinkSignature get_signature();
  bool is_long();
  bool is_short();
  bool is_signature_valid();

 private:
  Contract(void *);

  void *instance;
};

struct WithdrawBuilder {
  AccountId account_id;
  SubAccountId sub_account_id;
  ChainId to_chain_id;
  ZkLinkAddress to_address;
  TokenId l2_source_token;
  TokenId l1_target_token;
  BigUint amount;
  std::optional<std::vector<uint8_t>> call_data;
  BigUint fee;
  Nonce nonce;
  uint16_t withdraw_fee_ratio;
  bool withdraw_to_l1;
  TimeStamp timestamp;
};

struct ContractPrice {
  PairId pair_id;
  BigUint market_price;
};

struct FundingInfo {
  PairId pair_id;
  BigUint price;
  int16_t funding_rate;
};

struct FundingBuilder {
  AccountId account_id;
  SubAccountId sub_account_id;
  Nonce sub_account_nonce;
  std::vector<AccountId> funding_account_ids;
  BigUint fee;
  TokenId fee_token;
};

struct ForcedExitBuilder {
  ChainId to_chain_id;
  AccountId initiator_account_id;
  SubAccountId initiator_sub_account_id;
  ZkLinkAddress target;
  SubAccountId target_sub_account_id;
  TokenId l2_source_token;
  TokenId l1_target_token;
  Nonce initiator_nonce;
  BigUint exit_amount;
  bool withdraw_to_l1;
  TimeStamp timestamp;
};

struct DepositBuilder {
  ZkLinkAddress from_address;
  ZkLinkAddress to_address;
  ChainId from_chain_id;
  SubAccountId sub_account_id;
  TokenId l2_target_token;
  TokenId l1_source_token;
  BigUint amount;
  uint64_t serial_id;
  H256 l2_hash;
  std::optional<H256> eth_hash;
};

struct TransferBuilder {
  AccountId account_id;
  ZkLinkAddress to_address;
  SubAccountId from_sub_account_id;
  SubAccountId to_sub_account_id;
  TokenId token;
  BigUint amount;
  BigUint fee;
  Nonce nonce;
  TimeStamp timestamp;
};

struct TxSignature {
  ZkLinkTx tx;
  std::optional<TxLayer1Signature> layer1_signature;
};

struct ChangePubKeyBuilder {
  ChainId chain_id;
  AccountId account_id;
  SubAccountId sub_account_id;
  PubKeyHash new_pubkey_hash;
  TokenId fee_token;
  BigUint fee;
  Nonce nonce;
  std::optional<PackedEthSignature> eth_signature;
  TimeStamp timestamp;
};

struct Create2Data {
  ZkLinkAddress creator_address;
  H256 salt_arg;
  H256 code_hash;
};

struct SpotPriceInfo {
  TokenId token_id;
  BigUint price;
};

struct ZkLinkSignature {
  PackedPublicKey pub_key;
  PackedSignature signature;
};

namespace uniffi {
struct FfiConverterTypeTypedDataMessage;
}  // namespace uniffi

struct TypedDataMessage {
  friend uniffi::FfiConverterTypeTypedDataMessage;
  struct kCreateL2Key {
    Message message;
  };
  struct kTransaction {
    TxMessage message;
  };
  TypedDataMessage(kCreateL2Key variant) : variant(variant) {}
  TypedDataMessage(kTransaction variant) : variant(variant) {}

  TypedDataMessage(const TypedDataMessage &other) : variant(other.variant) {}
  TypedDataMessage(TypedDataMessage &&other)
      : variant(std::move(other.variant)) {}

  TypedDataMessage &operator=(const TypedDataMessage &other) {
    variant = other.variant;
    return *this;
  }

  TypedDataMessage &operator=(TypedDataMessage &&other) {
    variant = std::move(other.variant);
    return *this;
  }

  /**
   * Returns the variant of this enum
   */
  const std::variant<kCreateL2Key, kTransaction> &get_variant() const {
    return variant;
  }

 private:
  std::variant<kCreateL2Key, kTransaction> variant;

  TypedDataMessage();
};

struct ContractBuilder {
  AccountId account_id;
  SubAccountId sub_account_id;
  SlotId slot_id;
  Nonce nonce;
  PairId pair_id;
  BigUint size;
  BigUint price;
  bool direction;
  uint8_t taker_fee_rate;
  uint8_t maker_fee_rate;
  bool has_subsidy;
};

namespace uniffi {
struct FfiConverterTypeParameter;
}  // namespace uniffi

struct Parameter {
  friend uniffi::FfiConverterTypeParameter;
  struct kFeeAccount {
    AccountId account_id;
  };
  struct kInsuranceFundAccount {
    AccountId account_id;
  };
  struct kMarginInfo {
    MarginId margin_id;
    TokenId token_id;
    uint8_t ratio;
  };
  struct kFundingInfos {
    std::vector<FundingInfo> infos;
  };
  struct kContractInfo {
    PairId pair_id;
    std::string symbol;
    uint16_t initial_margin_rate;
    uint16_t maintenance_margin_rate;
  };
  Parameter(kFeeAccount variant) : variant(variant) {}
  Parameter(kInsuranceFundAccount variant) : variant(variant) {}
  Parameter(kMarginInfo variant) : variant(variant) {}
  Parameter(kFundingInfos variant) : variant(variant) {}
  Parameter(kContractInfo variant) : variant(variant) {}

  Parameter(const Parameter &other) : variant(other.variant) {}
  Parameter(Parameter &&other) : variant(std::move(other.variant)) {}

  Parameter &operator=(const Parameter &other) {
    variant = other.variant;
    return *this;
  }

  Parameter &operator=(Parameter &&other) {
    variant = std::move(other.variant);
    return *this;
  }

  /**
   * Returns the variant of this enum
   */
  const std::variant<kFeeAccount, kInsuranceFundAccount, kMarginInfo,
                     kFundingInfos, kContractInfo> &
  get_variant() const {
    return variant;
  }

 private:
  std::variant<kFeeAccount, kInsuranceFundAccount, kMarginInfo, kFundingInfos,
               kContractInfo>
      variant;

  Parameter();
};

struct UpdateGlobalVarBuilder {
  ChainId from_chain_id;
  SubAccountId sub_account_id;
  Parameter parameter;
  uint64_t serial_id;
};

struct FullExitBuilder {
  ChainId to_chain_id;
  AccountId account_id;
  SubAccountId sub_account_id;
  ZkLinkAddress exit_address;
  TokenId l2_source_token;
  TokenId l1_target_token;
  std::vector<ContractPrice> contract_prices;
  std::vector<SpotPriceInfo> margin_prices;
  uint64_t serial_id;
  H256 l2_hash;
};

struct AutoDeleveragingBuilder {
  AccountId account_id;
  SubAccountId sub_account_id;
  Nonce sub_account_nonce;
  std::vector<ContractPrice> contract_prices;
  std::vector<SpotPriceInfo> margin_prices;
  AccountId adl_account_id;
  PairId pair_id;
  BigUint adl_size;
  BigUint adl_price;
  BigUint fee;
  TokenId fee_token;
};

namespace uniffi {
struct FfiConverterTypeChangePubKeyAuthRequest;
}  // namespace uniffi

struct ChangePubKeyAuthRequest {
  friend uniffi::FfiConverterTypeChangePubKeyAuthRequest;
  struct kOnchain {};
  struct kEthEcdsa {};
  struct kEthCreate2 {
    Create2Data data;
  };
  ChangePubKeyAuthRequest(kOnchain variant) : variant(variant) {}
  ChangePubKeyAuthRequest(kEthEcdsa variant) : variant(variant) {}
  ChangePubKeyAuthRequest(kEthCreate2 variant) : variant(variant) {}

  ChangePubKeyAuthRequest(const ChangePubKeyAuthRequest &other)
      : variant(other.variant) {}
  ChangePubKeyAuthRequest(ChangePubKeyAuthRequest &&other)
      : variant(std::move(other.variant)) {}

  ChangePubKeyAuthRequest &operator=(const ChangePubKeyAuthRequest &other) {
    variant = other.variant;
    return *this;
  }

  ChangePubKeyAuthRequest &operator=(ChangePubKeyAuthRequest &&other) {
    variant = std::move(other.variant);
    return *this;
  }

  /**
   * Returns the variant of this enum
   */
  const std::variant<kOnchain, kEthEcdsa, kEthCreate2> &get_variant() const {
    return variant;
  }

 private:
  std::variant<kOnchain, kEthEcdsa, kEthCreate2> variant;

  ChangePubKeyAuthRequest();
};

struct OrderMatchingBuilder {
  AccountId account_id;
  SubAccountId sub_account_id;
  std::shared_ptr<Order> taker;
  std::shared_ptr<Order> maker;
  BigUint fee;
  TokenId fee_token;
  std::vector<ContractPrice> contract_prices;
  std::vector<SpotPriceInfo> margin_prices;
  BigUint expect_base_amount;
  BigUint expect_quote_amount;
};

struct LiquidationBuilder {
  AccountId account_id;
  SubAccountId sub_account_id;
  Nonce sub_account_nonce;
  std::vector<ContractPrice> contract_prices;
  std::vector<SpotPriceInfo> margin_prices;
  AccountId liquidation_account_id;
  BigUint fee;
  TokenId fee_token;
};

struct ContractMatchingBuilder {
  AccountId account_id;
  SubAccountId sub_account_id;
  std::shared_ptr<Contract> taker;
  std::vector<std::shared_ptr<Contract>> maker;
  BigUint fee;
  TokenId fee_token;
  std::vector<ContractPrice> contract_prices;
  std::vector<SpotPriceInfo> margin_prices;
};

struct OraclePrices {
  std::vector<ContractPrice> contract_prices;
  std::vector<SpotPriceInfo> margin_prices;
};

namespace uniffi {
struct FfiConverterTypeChangePubKeyAuthData;
}  // namespace uniffi

struct ChangePubKeyAuthData {
  friend uniffi::FfiConverterTypeChangePubKeyAuthData;
  struct kOnchain {};
  struct kEthEcdsa {
    PackedEthSignature eth_signature;
  };
  struct kEthCreate2 {
    Create2Data data;
  };
  ChangePubKeyAuthData(kOnchain variant) : variant(variant) {}
  ChangePubKeyAuthData(kEthEcdsa variant) : variant(variant) {}
  ChangePubKeyAuthData(kEthCreate2 variant) : variant(variant) {}

  ChangePubKeyAuthData(const ChangePubKeyAuthData &other)
      : variant(other.variant) {}
  ChangePubKeyAuthData(ChangePubKeyAuthData &&other)
      : variant(std::move(other.variant)) {}

  ChangePubKeyAuthData &operator=(const ChangePubKeyAuthData &other) {
    variant = other.variant;
    return *this;
  }

  ChangePubKeyAuthData &operator=(ChangePubKeyAuthData &&other) {
    variant = std::move(other.variant);
    return *this;
  }

  /**
   * Returns the variant of this enum
   */
  const std::variant<kOnchain, kEthEcdsa, kEthCreate2> &get_variant() const {
    return variant;
  }

 private:
  std::variant<kOnchain, kEthEcdsa, kEthCreate2> variant;

  ChangePubKeyAuthData();
};

namespace uniffi {
struct FfiConverterAutoDeleveraging;
}  // namespace uniffi

struct AutoDeleveraging {
  friend uniffi::FfiConverterAutoDeleveraging;

  AutoDeleveraging() = delete;

  AutoDeleveraging(const AutoDeleveraging &) = delete;
  AutoDeleveraging(AutoDeleveraging &&) = delete;

  AutoDeleveraging &operator=(const AutoDeleveraging &) = delete;
  AutoDeleveraging &operator=(AutoDeleveraging &&) = delete;

  ~AutoDeleveraging();
  static std::shared_ptr<AutoDeleveraging> init(
      const AutoDeleveragingBuilder &builder);
  std::shared_ptr<AutoDeleveraging> create_signed_tx(
      const std::shared_ptr<ZkLinkSigner> &signer);
  std::vector<uint8_t> get_bytes();
  ZkLinkSignature get_signature();
  bool is_signature_valid();
  bool is_valid();
  std::string json_str();
  ZkLinkTx to_zklink_tx();
  std::vector<uint8_t> tx_hash();

 private:
  AutoDeleveraging(void *);

  void *instance;
};

namespace uniffi {
struct FfiConverterChangePubKey;
}  // namespace uniffi

struct ChangePubKey {
  friend uniffi::FfiConverterChangePubKey;

  ChangePubKey() = delete;

  ChangePubKey(const ChangePubKey &) = delete;
  ChangePubKey(ChangePubKey &&) = delete;

  ChangePubKey &operator=(const ChangePubKey &) = delete;
  ChangePubKey &operator=(ChangePubKey &&) = delete;

  ~ChangePubKey();
  static std::shared_ptr<ChangePubKey> init(const ChangePubKeyBuilder &builder);
  std::vector<uint8_t> get_bytes();
  ZkLinkSignature get_signature();
  bool is_onchain();
  bool is_signature_valid();
  bool is_valid();
  std::string json_str();
  ZkLinkTx to_zklink_tx();
  std::vector<uint8_t> tx_hash();

 private:
  ChangePubKey(void *);

  void *instance;
};

namespace uniffi {
struct FfiConverterContractMatching;
}  // namespace uniffi

struct ContractMatching {
  friend uniffi::FfiConverterContractMatching;

  ContractMatching() = delete;

  ContractMatching(const ContractMatching &) = delete;
  ContractMatching(ContractMatching &&) = delete;

  ContractMatching &operator=(const ContractMatching &) = delete;
  ContractMatching &operator=(ContractMatching &&) = delete;

  ~ContractMatching();
  static std::shared_ptr<ContractMatching> init(
      const ContractMatchingBuilder &builder);
  std::shared_ptr<ContractMatching> create_signed_tx(
      const std::shared_ptr<ZkLinkSigner> &signer);
  std::vector<uint8_t> get_bytes();
  ZkLinkSignature get_signature();
  bool is_signature_valid();
  bool is_valid();
  std::string json_str();
  ZkLinkTx to_zklink_tx();
  std::vector<uint8_t> tx_hash();

 private:
  ContractMatching(void *);

  void *instance;
};

namespace uniffi {
struct FfiConverterDeposit;
}  // namespace uniffi

struct Deposit {
  friend uniffi::FfiConverterDeposit;

  Deposit() = delete;

  Deposit(const Deposit &) = delete;
  Deposit(Deposit &&) = delete;

  Deposit &operator=(const Deposit &) = delete;
  Deposit &operator=(Deposit &&) = delete;

  ~Deposit();
  static std::shared_ptr<Deposit> init(const DepositBuilder &builder);
  std::vector<uint8_t> get_bytes();
  std::string json_str();
  std::vector<uint8_t> tx_hash();

 private:
  Deposit(void *);

  void *instance;
};

namespace uniffi {
struct FfiConverterEthSigner;
}  // namespace uniffi

struct EthSigner {
  friend uniffi::FfiConverterEthSigner;

  EthSigner() = delete;

  EthSigner(const EthSigner &) = delete;
  EthSigner(EthSigner &&) = delete;

  EthSigner &operator=(const EthSigner &) = delete;
  EthSigner &operator=(EthSigner &&) = delete;

  ~EthSigner();
  static std::shared_ptr<EthSigner> init(const std::string &private_key);
  Address get_address();
  PackedEthSignature sign_message(const std::vector<uint8_t> &message);

 private:
  EthSigner(void *);

  void *instance;
};

namespace uniffi {
struct FfiConverterForcedExit;
}  // namespace uniffi

struct ForcedExit {
  friend uniffi::FfiConverterForcedExit;

  ForcedExit() = delete;

  ForcedExit(const ForcedExit &) = delete;
  ForcedExit(ForcedExit &&) = delete;

  ForcedExit &operator=(const ForcedExit &) = delete;
  ForcedExit &operator=(ForcedExit &&) = delete;

  ~ForcedExit();
  static std::shared_ptr<ForcedExit> init(const ForcedExitBuilder &builder);
  std::shared_ptr<ForcedExit> create_signed_tx(
      const std::shared_ptr<ZkLinkSigner> &signer);
  std::vector<uint8_t> get_bytes();
  ZkLinkSignature get_signature();
  bool is_signature_valid();
  bool is_valid();
  std::string json_str();
  ZkLinkTx to_zklink_tx();
  std::vector<uint8_t> tx_hash();

 private:
  ForcedExit(void *);

  void *instance;
};

namespace uniffi {
struct FfiConverterFullExit;
}  // namespace uniffi

struct FullExit {
  friend uniffi::FfiConverterFullExit;

  FullExit() = delete;

  FullExit(const FullExit &) = delete;
  FullExit(FullExit &&) = delete;

  FullExit &operator=(const FullExit &) = delete;
  FullExit &operator=(FullExit &&) = delete;

  ~FullExit();
  static std::shared_ptr<FullExit> init(const FullExitBuilder &builder);
  std::vector<uint8_t> get_bytes();
  bool is_valid();
  std::string json_str();
  ZkLinkTx to_zklink_tx();
  std::vector<uint8_t> tx_hash();

 private:
  FullExit(void *);

  void *instance;
};

namespace uniffi {
struct FfiConverterFunding;
}  // namespace uniffi

struct Funding {
  friend uniffi::FfiConverterFunding;

  Funding() = delete;

  Funding(const Funding &) = delete;
  Funding(Funding &&) = delete;

  Funding &operator=(const Funding &) = delete;
  Funding &operator=(Funding &&) = delete;

  ~Funding();
  static std::shared_ptr<Funding> init(const FundingBuilder &builder);
  std::shared_ptr<Funding> create_signed_tx(
      const std::shared_ptr<ZkLinkSigner> &signer);
  std::vector<uint8_t> get_bytes();
  ZkLinkSignature get_signature();
  bool is_signature_valid();
  bool is_valid();
  std::string json_str();
  ZkLinkTx to_zklink_tx();
  std::vector<uint8_t> tx_hash();

 private:
  Funding(void *);

  void *instance;
};

namespace uniffi {
struct FfiConverterLiquidation;
}  // namespace uniffi

struct Liquidation {
  friend uniffi::FfiConverterLiquidation;

  Liquidation() = delete;

  Liquidation(const Liquidation &) = delete;
  Liquidation(Liquidation &&) = delete;

  Liquidation &operator=(const Liquidation &) = delete;
  Liquidation &operator=(Liquidation &&) = delete;

  ~Liquidation();
  static std::shared_ptr<Liquidation> init(const LiquidationBuilder &builder);
  std::shared_ptr<Liquidation> create_signed_tx(
      const std::shared_ptr<ZkLinkSigner> &signer);
  std::vector<uint8_t> get_bytes();
  ZkLinkSignature get_signature();
  bool is_signature_valid();
  bool is_valid();
  std::string json_str();
  ZkLinkTx to_zklink_tx();
  std::vector<uint8_t> tx_hash();

 private:
  Liquidation(void *);

  void *instance;
};

namespace uniffi {
struct FfiConverterOrderMatching;
}  // namespace uniffi

struct OrderMatching {
  friend uniffi::FfiConverterOrderMatching;

  OrderMatching() = delete;

  OrderMatching(const OrderMatching &) = delete;
  OrderMatching(OrderMatching &&) = delete;

  OrderMatching &operator=(const OrderMatching &) = delete;
  OrderMatching &operator=(OrderMatching &&) = delete;

  ~OrderMatching();
  static std::shared_ptr<OrderMatching> init(
      const OrderMatchingBuilder &builder);
  std::shared_ptr<OrderMatching> create_signed_tx(
      const std::shared_ptr<ZkLinkSigner> &signer);
  std::vector<uint8_t> get_bytes();
  ZkLinkSignature get_signature();
  bool is_signature_valid();
  bool is_valid();
  std::string json_str();
  ZkLinkTx to_zklink_tx();
  std::vector<uint8_t> tx_hash();

 private:
  OrderMatching(void *);

  void *instance;
};

namespace uniffi {
struct FfiConverterTypeL1SignerType;
}  // namespace uniffi

struct L1SignerType {
  friend uniffi::FfiConverterTypeL1SignerType;
  struct kEth {};
  struct kStarknet {
    std::string chain_id;
    std::string address;
  };
  L1SignerType(kEth variant) : variant(variant) {}
  L1SignerType(kStarknet variant) : variant(variant) {}

  L1SignerType(const L1SignerType &other) : variant(other.variant) {}
  L1SignerType(L1SignerType &&other) : variant(std::move(other.variant)) {}

  L1SignerType &operator=(const L1SignerType &other) {
    variant = other.variant;
    return *this;
  }

  L1SignerType &operator=(L1SignerType &&other) {
    variant = std::move(other.variant);
    return *this;
  }

  /**
   * Returns the variant of this enum
   */
  const std::variant<kEth, kStarknet> &get_variant() const { return variant; }

 private:
  std::variant<kEth, kStarknet> variant;

  L1SignerType();
};

namespace uniffi {
struct FfiConverterSigner;
}  // namespace uniffi

struct Signer {
  friend uniffi::FfiConverterSigner;

  Signer() = delete;

  Signer(const Signer &) = delete;
  Signer(Signer &&) = delete;

  Signer &operator=(const Signer &) = delete;
  Signer &operator=(Signer &&) = delete;

  ~Signer();
  static std::shared_ptr<Signer> init(const std::string &private_key,
                                      L1SignerType l1_type);
  TxSignature sign_auto_deleveraging(
      const std::shared_ptr<AutoDeleveraging> &tx);
  TxSignature sign_change_pubkey_with_create2data_auth(
      const std::shared_ptr<ChangePubKey> &tx, const Create2Data &crate2data);
  TxSignature sign_change_pubkey_with_eth_ecdsa_auth(
      const std::shared_ptr<ChangePubKey> &tx);
  TxSignature sign_change_pubkey_with_onchain_auth_data(
      const std::shared_ptr<ChangePubKey> &tx);
  TxSignature sign_contract_matching(
      const std::shared_ptr<ContractMatching> &tx);
  TxSignature sign_forced_exit(const std::shared_ptr<ForcedExit> &tx);
  TxSignature sign_funding(const std::shared_ptr<Funding> &tx);
  TxSignature sign_liquidation(const std::shared_ptr<Liquidation> &tx);
  TxSignature sign_order_matching(const std::shared_ptr<OrderMatching> &tx);
  TxSignature sign_transfer(const std::shared_ptr<Transfer> &tx,
                            const std::string &token_sybmol,
                            std::optional<std::string> chain_id,
                            std::optional<std::string> addr);
  TxSignature sign_withdraw(const std::shared_ptr<Withdraw> &tx,
                            const std::string &l2_source_token_symbol,
                            std::optional<std::string> chain_id,
                            std::optional<std::string> addr);

 private:
  Signer(void *);

  void *instance;
};

namespace uniffi {
struct FfiConverterStarkSigner;
}  // namespace uniffi

struct StarkSigner {
  friend uniffi::FfiConverterStarkSigner;

  StarkSigner() = delete;

  StarkSigner(const StarkSigner &) = delete;
  StarkSigner(StarkSigner &&) = delete;

  StarkSigner &operator=(const StarkSigner &) = delete;
  StarkSigner &operator=(StarkSigner &&) = delete;

  ~StarkSigner();
  static std::shared_ptr<StarkSigner> init();
  static std::shared_ptr<StarkSigner> new_from_hex_str(
      const std::string &hex_str);
  StarkEip712Signature sign_message(
      const std::shared_ptr<TypedData> &typed_data, const std::string &addr);

 private:
  StarkSigner(void *);

  void *instance;
};

namespace uniffi {
struct FfiConverterTransfer;
}  // namespace uniffi

struct Transfer {
  friend uniffi::FfiConverterTransfer;

  Transfer() = delete;

  Transfer(const Transfer &) = delete;
  Transfer(Transfer &&) = delete;

  Transfer &operator=(const Transfer &) = delete;
  Transfer &operator=(Transfer &&) = delete;

  ~Transfer();
  static std::shared_ptr<Transfer> init(const TransferBuilder &builder);
  std::shared_ptr<Transfer> create_signed_tx(
      const std::shared_ptr<ZkLinkSigner> &signer);
  TxLayer1Signature eth_signature(const std::shared_ptr<EthSigner> &eth_signer,
                                  const std::string &token_symbol);
  std::vector<uint8_t> get_bytes();
  std::string get_eth_sign_msg(const std::string &token_symbol);
  ZkLinkSignature get_signature();
  bool is_signature_valid();
  bool is_valid();
  std::string json_str();
  ZkLinkTx to_zklink_tx();
  std::vector<uint8_t> tx_hash();

 private:
  Transfer(void *);

  void *instance;
};

namespace uniffi {
struct FfiConverterTypedData;
}  // namespace uniffi

struct TypedData {
  friend uniffi::FfiConverterTypedData;

  TypedData() = delete;

  TypedData(const TypedData &) = delete;
  TypedData(TypedData &&) = delete;

  TypedData &operator=(const TypedData &) = delete;
  TypedData &operator=(TypedData &&) = delete;

  ~TypedData();
  static std::shared_ptr<TypedData> init(TypedDataMessage message,
                                         const std::string &chain_id);

 private:
  TypedData(void *);

  void *instance;
};

namespace uniffi {
struct FfiConverterUpdateGlobalVar;
}  // namespace uniffi

struct UpdateGlobalVar {
  friend uniffi::FfiConverterUpdateGlobalVar;

  UpdateGlobalVar() = delete;

  UpdateGlobalVar(const UpdateGlobalVar &) = delete;
  UpdateGlobalVar(UpdateGlobalVar &&) = delete;

  UpdateGlobalVar &operator=(const UpdateGlobalVar &) = delete;
  UpdateGlobalVar &operator=(UpdateGlobalVar &&) = delete;

  ~UpdateGlobalVar();
  static std::shared_ptr<UpdateGlobalVar> init(
      const UpdateGlobalVarBuilder &builder);
  std::vector<uint8_t> get_bytes();
  bool is_valid();
  std::string json_str();
  ZkLinkTx to_zklink_tx();
  std::vector<uint8_t> tx_hash();

 private:
  UpdateGlobalVar(void *);

  void *instance;
};

namespace uniffi {
struct FfiConverterWithdraw;
}  // namespace uniffi

struct Withdraw {
  friend uniffi::FfiConverterWithdraw;

  Withdraw() = delete;

  Withdraw(const Withdraw &) = delete;
  Withdraw(Withdraw &&) = delete;

  Withdraw &operator=(const Withdraw &) = delete;
  Withdraw &operator=(Withdraw &&) = delete;

  ~Withdraw();
  static std::shared_ptr<Withdraw> init(const WithdrawBuilder &builder);
  std::shared_ptr<Withdraw> create_signed_tx(
      const std::shared_ptr<ZkLinkSigner> &signer);
  PackedEthSignature eth_signature(const std::shared_ptr<EthSigner> &eth_signer,
                                   const std::string &l2_source_token_symbol);
  std::vector<uint8_t> get_bytes();
  std::string get_eth_sign_msg(const std::string &token_symbol);
  ZkLinkSignature get_signature();
  bool is_signature_valid();
  bool is_valid();
  std::string json_str();
  ZkLinkTx to_zklink_tx();
  std::vector<uint8_t> tx_hash();

 private:
  Withdraw(void *);

  void *instance;
};

namespace uniffi {
struct FfiConverterZkLinkSigner;
}  // namespace uniffi

struct ZkLinkSigner {
  friend uniffi::FfiConverterZkLinkSigner;

  ZkLinkSigner() = delete;

  ZkLinkSigner(const ZkLinkSigner &) = delete;
  ZkLinkSigner(ZkLinkSigner &&) = delete;

  ZkLinkSigner &operator=(const ZkLinkSigner &) = delete;
  ZkLinkSigner &operator=(ZkLinkSigner &&) = delete;

  ~ZkLinkSigner();
  static std::shared_ptr<ZkLinkSigner> init();
  static std::shared_ptr<ZkLinkSigner> new_from_bytes(
      const std::vector<uint8_t> &slice);
  static std::shared_ptr<ZkLinkSigner> new_from_hex_eth_signer(
      const std::string &eth_hex_private_key);
  static std::shared_ptr<ZkLinkSigner> new_from_hex_stark_signer(
      const std::string &hex_private_key, const std::string &addr,
      const std::string &chain_id);
  static std::shared_ptr<ZkLinkSigner> new_from_seed(
      const std::vector<uint8_t> &seed);
  PackedPublicKey public_key();
  ZkLinkSignature sign_musig(const std::vector<uint8_t> &msg);

 private:
  ZkLinkSigner(void *);

  void *instance;
};

namespace uniffi {
struct FfiConverterTypeEthSignerError;
}  // namespace uniffi

struct EthSignerError : std::runtime_error {
  friend uniffi::FfiConverterTypeEthSignerError;

  EthSignerError() : std::runtime_error("") {}
  EthSignerError(const std::string &what_arg) : std::runtime_error(what_arg) {}

  virtual void throw_underlying() = 0;

  virtual ~EthSignerError() = default;

 protected:
  virtual int32_t get_variant_idx() const { return 0; };
};
/**
 * Contains variants of EthSignerError
 */
namespace eth_signer_error {

struct InvalidEthSigner : EthSignerError {
  InvalidEthSigner() : EthSignerError("") {}
  InvalidEthSigner(const std::string &what_arg) : EthSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 1; }
};

struct MissingEthPrivateKey : EthSignerError {
  MissingEthPrivateKey() : EthSignerError("") {}
  MissingEthPrivateKey(const std::string &what_arg)
      : EthSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 2; }
};

struct MissingEthSigner : EthSignerError {
  MissingEthSigner() : EthSignerError("") {}
  MissingEthSigner(const std::string &what_arg) : EthSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 3; }
};

struct SigningFailed : EthSignerError {
  SigningFailed() : EthSignerError("") {}
  SigningFailed(const std::string &what_arg) : EthSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 4; }
};

struct UnlockingFailed : EthSignerError {
  UnlockingFailed() : EthSignerError("") {}
  UnlockingFailed(const std::string &what_arg) : EthSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 5; }
};

struct InvalidRawTx : EthSignerError {
  InvalidRawTx() : EthSignerError("") {}
  InvalidRawTx(const std::string &what_arg) : EthSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 6; }
};

struct Eip712Failed : EthSignerError {
  Eip712Failed() : EthSignerError("") {}
  Eip712Failed(const std::string &what_arg) : EthSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 7; }
};

struct NoSigningKey : EthSignerError {
  NoSigningKey() : EthSignerError("") {}
  NoSigningKey(const std::string &what_arg) : EthSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 8; }
};

struct DefineAddress : EthSignerError {
  DefineAddress() : EthSignerError("") {}
  DefineAddress(const std::string &what_arg) : EthSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 9; }
};

struct RecoverAddress : EthSignerError {
  RecoverAddress() : EthSignerError("") {}
  RecoverAddress(const std::string &what_arg) : EthSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 10; }
};

struct LengthMismatched : EthSignerError {
  LengthMismatched() : EthSignerError("") {}
  LengthMismatched(const std::string &what_arg) : EthSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 11; }
};

struct CryptoError : EthSignerError {
  CryptoError() : EthSignerError("") {}
  CryptoError(const std::string &what_arg) : EthSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 12; }
};

struct InvalidSignatureStr : EthSignerError {
  InvalidSignatureStr() : EthSignerError("") {}
  InvalidSignatureStr(const std::string &what_arg) : EthSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 13; }
};

struct CustomError : EthSignerError {
  CustomError() : EthSignerError("") {}
  CustomError(const std::string &what_arg) : EthSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 14; }
};

struct RpcSignError : EthSignerError {
  RpcSignError() : EthSignerError("") {}
  RpcSignError(const std::string &what_arg) : EthSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 15; }
};
}  // namespace eth_signer_error

enum class L1Type : int32_t { kEth = 1, kStarknet = 2 };

namespace uniffi {
struct FfiConverterTypeSignError;
}  // namespace uniffi

struct SignError : std::runtime_error {
  friend uniffi::FfiConverterTypeSignError;

  SignError() : std::runtime_error("") {}
  SignError(const std::string &what_arg) : std::runtime_error(what_arg) {}

  virtual void throw_underlying() = 0;

  virtual ~SignError() = default;

 protected:
  virtual int32_t get_variant_idx() const { return 0; };
};
/**
 * Contains variants of SignError
 */
namespace sign_error {

struct EthSigningError : SignError {
  EthSigningError() : SignError("") {}
  EthSigningError(const std::string &what_arg) : SignError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 1; }
};

struct ZkSigningError : SignError {
  ZkSigningError() : SignError("") {}
  ZkSigningError(const std::string &what_arg) : SignError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 2; }
};

struct StarkSigningError : SignError {
  StarkSigningError() : SignError("") {}
  StarkSigningError(const std::string &what_arg) : SignError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 3; }
};

struct IncorrectTx : SignError {
  IncorrectTx() : SignError("") {}
  IncorrectTx(const std::string &what_arg) : SignError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 4; }
};
}  // namespace sign_error

namespace uniffi {
struct FfiConverterTypeStarkSignerError;
}  // namespace uniffi

struct StarkSignerError : std::runtime_error {
  friend uniffi::FfiConverterTypeStarkSignerError;

  StarkSignerError() : std::runtime_error("") {}
  StarkSignerError(const std::string &what_arg)
      : std::runtime_error(what_arg) {}

  virtual void throw_underlying() = 0;

  virtual ~StarkSignerError() = default;

 protected:
  virtual int32_t get_variant_idx() const { return 0; };
};
/**
 * Contains variants of StarkSignerError
 */
namespace stark_signer_error {

struct InvalidStarknetSigner : StarkSignerError {
  InvalidStarknetSigner() : StarkSignerError("") {}
  InvalidStarknetSigner(const std::string &what_arg)
      : StarkSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 1; }
};

struct InvalidSignature : StarkSignerError {
  InvalidSignature() : StarkSignerError("") {}
  InvalidSignature(const std::string &what_arg) : StarkSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 2; }
};

struct InvalidPrivKey : StarkSignerError {
  InvalidPrivKey() : StarkSignerError("") {}
  InvalidPrivKey(const std::string &what_arg) : StarkSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 3; }
};

struct SignError : StarkSignerError {
  SignError() : StarkSignerError("") {}
  SignError(const std::string &what_arg) : StarkSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 4; }
};

struct RpcSignError : StarkSignerError {
  RpcSignError() : StarkSignerError("") {}
  RpcSignError(const std::string &what_arg) : StarkSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 5; }
};
}  // namespace stark_signer_error

namespace uniffi {
struct FfiConverterTypeTypeError;
}  // namespace uniffi

struct TypeError : std::runtime_error {
  friend uniffi::FfiConverterTypeTypeError;

  TypeError() : std::runtime_error("") {}
  TypeError(const std::string &what_arg) : std::runtime_error(what_arg) {}

  virtual void throw_underlying() = 0;

  virtual ~TypeError() = default;

 protected:
  virtual int32_t get_variant_idx() const { return 0; };
};
/**
 * Contains variants of TypeError
 */
namespace type_error {

struct InvalidAddress : TypeError {
  InvalidAddress() : TypeError("") {}
  InvalidAddress(const std::string &what_arg) : TypeError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 1; }
};

struct InvalidTxHash : TypeError {
  InvalidTxHash() : TypeError("") {}
  InvalidTxHash(const std::string &what_arg) : TypeError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 2; }
};

struct NotStartWithZerox : TypeError {
  NotStartWithZerox() : TypeError("") {}
  NotStartWithZerox(const std::string &what_arg) : TypeError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 3; }
};

struct SizeMismatch : TypeError {
  SizeMismatch() : TypeError("") {}
  SizeMismatch(const std::string &what_arg) : TypeError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 4; }
};

struct DecodeFromHexErr : TypeError {
  DecodeFromHexErr() : TypeError("") {}
  DecodeFromHexErr(const std::string &what_arg) : TypeError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 5; }
};

struct TooBigInteger : TypeError {
  TooBigInteger() : TypeError("") {}
  TooBigInteger(const std::string &what_arg) : TypeError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 6; }
};

struct InvalidBigIntStr : TypeError {
  InvalidBigIntStr() : TypeError("") {}
  InvalidBigIntStr(const std::string &what_arg) : TypeError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 7; }
};
}  // namespace type_error

namespace uniffi {
struct FfiConverterTypeZkSignerError;
}  // namespace uniffi

struct ZkSignerError : std::runtime_error {
  friend uniffi::FfiConverterTypeZkSignerError;

  ZkSignerError() : std::runtime_error("") {}
  ZkSignerError(const std::string &what_arg) : std::runtime_error(what_arg) {}

  virtual void throw_underlying() = 0;

  virtual ~ZkSignerError() = default;

 protected:
  virtual int32_t get_variant_idx() const { return 0; };
};
/**
 * Contains variants of ZkSignerError
 */
namespace zk_signer_error {

struct CustomError : ZkSignerError {
  CustomError() : ZkSignerError("") {}
  CustomError(const std::string &what_arg) : ZkSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 1; }
};

struct InvalidSignature : ZkSignerError {
  InvalidSignature() : ZkSignerError("") {}
  InvalidSignature(const std::string &what_arg) : ZkSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 2; }
};

struct InvalidPrivKey : ZkSignerError {
  InvalidPrivKey() : ZkSignerError("") {}
  InvalidPrivKey(const std::string &what_arg) : ZkSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 3; }
};

struct InvalidSeed : ZkSignerError {
  InvalidSeed() : ZkSignerError("") {}
  InvalidSeed(const std::string &what_arg) : ZkSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 4; }
};

struct InvalidPubkey : ZkSignerError {
  InvalidPubkey() : ZkSignerError("") {}
  InvalidPubkey(const std::string &what_arg) : ZkSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 5; }
};

struct InvalidPubkeyHash : ZkSignerError {
  InvalidPubkeyHash() : ZkSignerError("") {}
  InvalidPubkeyHash(const std::string &what_arg) : ZkSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 6; }
};

struct EthSignerError : ZkSignerError {
  EthSignerError() : ZkSignerError("") {}
  EthSignerError(const std::string &what_arg) : ZkSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 7; }
};

struct StarkSignerError : ZkSignerError {
  StarkSignerError() : ZkSignerError("") {}
  StarkSignerError(const std::string &what_arg) : ZkSignerError(what_arg) {}

  void throw_underlying() override { throw *this; }

  int32_t get_variant_idx() const override { return 8; }
};
}  // namespace zk_signer_error

namespace uniffi {
struct RustStreamBuffer : std::basic_streambuf<char> {
  RustStreamBuffer(RustBuffer *buf) {
    char *data = reinterpret_cast<char *>(buf->data);
    this->setg(data, data, data + buf->len);
    this->setp(data, data + buf->capacity);
  }
  ~RustStreamBuffer() = default;

 private:
  RustStreamBuffer() = delete;
  RustStreamBuffer(const RustStreamBuffer &) = delete;
  RustStreamBuffer(RustStreamBuffer &&) = delete;

  RustStreamBuffer &operator=(const RustStreamBuffer &) = delete;
  RustStreamBuffer &operator=(RustStreamBuffer &&) = delete;
};

struct RustStream : std::basic_iostream<char> {
  RustStream(RustBuffer *buf)
      : streambuf(RustStreamBuffer(buf)),
        std::basic_iostream<char>(&streambuf) {}

  template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
  RustStream &operator>>(T &val) {
    read(reinterpret_cast<char *>(&val), sizeof(T));

    if (std::endian::native != std::endian::big) {
      auto bytes = reinterpret_cast<char *>(&val);

      std::reverse(bytes, bytes + sizeof(T));
    }

    return *this;
  }

  template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
  RustStream &operator<<(T val) {
    if (std::endian::native != std::endian::big) {
      auto bytes = reinterpret_cast<char *>(&val);

      std::reverse(bytes, bytes + sizeof(T));
    }

    write(reinterpret_cast<char *>(&val), sizeof(T));

    return *this;
  }

 private:
  RustStreamBuffer streambuf;
};

RustBuffer rustbuffer_alloc(int32_t);
RustBuffer rustbuffer_from_bytes(const ForeignBytes &);
void rustbuffer_free(RustBuffer);

struct FfiConverterUInt8 {
  static uint8_t lift(uint8_t);
  static uint8_t lower(uint8_t);
  static uint8_t read(RustStream &);
  static void write(RustStream &, uint8_t);
  static int32_t allocation_size(uint8_t);
};

struct FfiConverterUInt16 {
  static uint16_t lift(uint16_t);
  static uint16_t lower(uint16_t);
  static uint16_t read(RustStream &);
  static void write(RustStream &, uint16_t);
  static int32_t allocation_size(uint16_t);
};

struct FfiConverterInt16 {
  static int16_t lift(int16_t);
  static int16_t lower(int16_t);
  static int16_t read(RustStream &);
  static void write(RustStream &, int16_t);
  static int32_t allocation_size(int16_t);
};

struct FfiConverterUInt32 {
  static uint32_t lift(uint32_t);
  static uint32_t lower(uint32_t);
  static uint32_t read(RustStream &);
  static void write(RustStream &, uint32_t);
  static int32_t allocation_size(uint32_t);
};

struct FfiConverterUInt64 {
  static uint64_t lift(uint64_t);
  static uint64_t lower(uint64_t);
  static uint64_t read(RustStream &);
  static void write(RustStream &, uint64_t);
  static int32_t allocation_size(uint64_t);
};

struct FfiConverterBool {
  static bool lift(uint8_t);
  static uint8_t lower(bool);
  static bool read(RustStream &);
  static void write(RustStream &, bool);
  static int32_t allocation_size(bool);
};
struct FfiConverterString {
  static std::string lift(RustBuffer buf);
  static RustBuffer lower(const std::string &);
  static std::string read(RustStream &);
  static void write(RustStream &, const std::string &);
  static int32_t allocation_size(const std::string &);
};

struct FfiConverterAutoDeleveraging {
  static std::shared_ptr<AutoDeleveraging> lift(void *);
  static void *lower(const std::shared_ptr<AutoDeleveraging> &);
  static std::shared_ptr<AutoDeleveraging> read(RustStream &);
  static void write(RustStream &, const std::shared_ptr<AutoDeleveraging> &);
  static int32_t allocation_size(const std::shared_ptr<AutoDeleveraging> &);
};

struct FfiConverterChangePubKey {
  static std::shared_ptr<ChangePubKey> lift(void *);
  static void *lower(const std::shared_ptr<ChangePubKey> &);
  static std::shared_ptr<ChangePubKey> read(RustStream &);
  static void write(RustStream &, const std::shared_ptr<ChangePubKey> &);
  static int32_t allocation_size(const std::shared_ptr<ChangePubKey> &);
};

struct FfiConverterContract {
  static std::shared_ptr<Contract> lift(void *);
  static void *lower(const std::shared_ptr<Contract> &);
  static std::shared_ptr<Contract> read(RustStream &);
  static void write(RustStream &, const std::shared_ptr<Contract> &);
  static int32_t allocation_size(const std::shared_ptr<Contract> &);
};

struct FfiConverterContractMatching {
  static std::shared_ptr<ContractMatching> lift(void *);
  static void *lower(const std::shared_ptr<ContractMatching> &);
  static std::shared_ptr<ContractMatching> read(RustStream &);
  static void write(RustStream &, const std::shared_ptr<ContractMatching> &);
  static int32_t allocation_size(const std::shared_ptr<ContractMatching> &);
};

struct FfiConverterDeposit {
  static std::shared_ptr<Deposit> lift(void *);
  static void *lower(const std::shared_ptr<Deposit> &);
  static std::shared_ptr<Deposit> read(RustStream &);
  static void write(RustStream &, const std::shared_ptr<Deposit> &);
  static int32_t allocation_size(const std::shared_ptr<Deposit> &);
};

struct FfiConverterEthSigner {
  static std::shared_ptr<EthSigner> lift(void *);
  static void *lower(const std::shared_ptr<EthSigner> &);
  static std::shared_ptr<EthSigner> read(RustStream &);
  static void write(RustStream &, const std::shared_ptr<EthSigner> &);
  static int32_t allocation_size(const std::shared_ptr<EthSigner> &);
};

struct FfiConverterForcedExit {
  static std::shared_ptr<ForcedExit> lift(void *);
  static void *lower(const std::shared_ptr<ForcedExit> &);
  static std::shared_ptr<ForcedExit> read(RustStream &);
  static void write(RustStream &, const std::shared_ptr<ForcedExit> &);
  static int32_t allocation_size(const std::shared_ptr<ForcedExit> &);
};

struct FfiConverterFullExit {
  static std::shared_ptr<FullExit> lift(void *);
  static void *lower(const std::shared_ptr<FullExit> &);
  static std::shared_ptr<FullExit> read(RustStream &);
  static void write(RustStream &, const std::shared_ptr<FullExit> &);
  static int32_t allocation_size(const std::shared_ptr<FullExit> &);
};

struct FfiConverterFunding {
  static std::shared_ptr<Funding> lift(void *);
  static void *lower(const std::shared_ptr<Funding> &);
  static std::shared_ptr<Funding> read(RustStream &);
  static void write(RustStream &, const std::shared_ptr<Funding> &);
  static int32_t allocation_size(const std::shared_ptr<Funding> &);
};

struct FfiConverterLiquidation {
  static std::shared_ptr<Liquidation> lift(void *);
  static void *lower(const std::shared_ptr<Liquidation> &);
  static std::shared_ptr<Liquidation> read(RustStream &);
  static void write(RustStream &, const std::shared_ptr<Liquidation> &);
  static int32_t allocation_size(const std::shared_ptr<Liquidation> &);
};

struct FfiConverterOrder {
  static std::shared_ptr<Order> lift(void *);
  static void *lower(const std::shared_ptr<Order> &);
  static std::shared_ptr<Order> read(RustStream &);
  static void write(RustStream &, const std::shared_ptr<Order> &);
  static int32_t allocation_size(const std::shared_ptr<Order> &);
};

struct FfiConverterOrderMatching {
  static std::shared_ptr<OrderMatching> lift(void *);
  static void *lower(const std::shared_ptr<OrderMatching> &);
  static std::shared_ptr<OrderMatching> read(RustStream &);
  static void write(RustStream &, const std::shared_ptr<OrderMatching> &);
  static int32_t allocation_size(const std::shared_ptr<OrderMatching> &);
};

struct FfiConverterSigner {
  static std::shared_ptr<Signer> lift(void *);
  static void *lower(const std::shared_ptr<Signer> &);
  static std::shared_ptr<Signer> read(RustStream &);
  static void write(RustStream &, const std::shared_ptr<Signer> &);
  static int32_t allocation_size(const std::shared_ptr<Signer> &);
};

struct FfiConverterStarkSigner {
  static std::shared_ptr<StarkSigner> lift(void *);
  static void *lower(const std::shared_ptr<StarkSigner> &);
  static std::shared_ptr<StarkSigner> read(RustStream &);
  static void write(RustStream &, const std::shared_ptr<StarkSigner> &);
  static int32_t allocation_size(const std::shared_ptr<StarkSigner> &);
};

struct FfiConverterTransfer {
  static std::shared_ptr<Transfer> lift(void *);
  static void *lower(const std::shared_ptr<Transfer> &);
  static std::shared_ptr<Transfer> read(RustStream &);
  static void write(RustStream &, const std::shared_ptr<Transfer> &);
  static int32_t allocation_size(const std::shared_ptr<Transfer> &);
};

struct FfiConverterTypedData {
  static std::shared_ptr<TypedData> lift(void *);
  static void *lower(const std::shared_ptr<TypedData> &);
  static std::shared_ptr<TypedData> read(RustStream &);
  static void write(RustStream &, const std::shared_ptr<TypedData> &);
  static int32_t allocation_size(const std::shared_ptr<TypedData> &);
};

struct FfiConverterUpdateGlobalVar {
  static std::shared_ptr<UpdateGlobalVar> lift(void *);
  static void *lower(const std::shared_ptr<UpdateGlobalVar> &);
  static std::shared_ptr<UpdateGlobalVar> read(RustStream &);
  static void write(RustStream &, const std::shared_ptr<UpdateGlobalVar> &);
  static int32_t allocation_size(const std::shared_ptr<UpdateGlobalVar> &);
};

struct FfiConverterWithdraw {
  static std::shared_ptr<Withdraw> lift(void *);
  static void *lower(const std::shared_ptr<Withdraw> &);
  static std::shared_ptr<Withdraw> read(RustStream &);
  static void write(RustStream &, const std::shared_ptr<Withdraw> &);
  static int32_t allocation_size(const std::shared_ptr<Withdraw> &);
};

struct FfiConverterZkLinkSigner {
  static std::shared_ptr<ZkLinkSigner> lift(void *);
  static void *lower(const std::shared_ptr<ZkLinkSigner> &);
  static std::shared_ptr<ZkLinkSigner> read(RustStream &);
  static void write(RustStream &, const std::shared_ptr<ZkLinkSigner> &);
  static int32_t allocation_size(const std::shared_ptr<ZkLinkSigner> &);
};

struct FfiConverterTypeAutoDeleveragingBuilder {
  static AutoDeleveragingBuilder lift(RustBuffer);
  static RustBuffer lower(const AutoDeleveragingBuilder &);
  static AutoDeleveragingBuilder read(RustStream &);
  static void write(RustStream &, const AutoDeleveragingBuilder &);
  static int32_t allocation_size(const AutoDeleveragingBuilder &);
};

struct FfiConverterTypeChangePubKeyBuilder {
  static ChangePubKeyBuilder lift(RustBuffer);
  static RustBuffer lower(const ChangePubKeyBuilder &);
  static ChangePubKeyBuilder read(RustStream &);
  static void write(RustStream &, const ChangePubKeyBuilder &);
  static int32_t allocation_size(const ChangePubKeyBuilder &);
};

struct FfiConverterTypeContractBuilder {
  static ContractBuilder lift(RustBuffer);
  static RustBuffer lower(const ContractBuilder &);
  static ContractBuilder read(RustStream &);
  static void write(RustStream &, const ContractBuilder &);
  static int32_t allocation_size(const ContractBuilder &);
};

struct FfiConverterTypeContractMatchingBuilder {
  static ContractMatchingBuilder lift(RustBuffer);
  static RustBuffer lower(const ContractMatchingBuilder &);
  static ContractMatchingBuilder read(RustStream &);
  static void write(RustStream &, const ContractMatchingBuilder &);
  static int32_t allocation_size(const ContractMatchingBuilder &);
};

struct FfiConverterTypeContractPrice {
  static ContractPrice lift(RustBuffer);
  static RustBuffer lower(const ContractPrice &);
  static ContractPrice read(RustStream &);
  static void write(RustStream &, const ContractPrice &);
  static int32_t allocation_size(const ContractPrice &);
};

struct FfiConverterTypeCreate2Data {
  static Create2Data lift(RustBuffer);
  static RustBuffer lower(const Create2Data &);
  static Create2Data read(RustStream &);
  static void write(RustStream &, const Create2Data &);
  static int32_t allocation_size(const Create2Data &);
};

struct FfiConverterTypeDepositBuilder {
  static DepositBuilder lift(RustBuffer);
  static RustBuffer lower(const DepositBuilder &);
  static DepositBuilder read(RustStream &);
  static void write(RustStream &, const DepositBuilder &);
  static int32_t allocation_size(const DepositBuilder &);
};

struct FfiConverterTypeForcedExitBuilder {
  static ForcedExitBuilder lift(RustBuffer);
  static RustBuffer lower(const ForcedExitBuilder &);
  static ForcedExitBuilder read(RustStream &);
  static void write(RustStream &, const ForcedExitBuilder &);
  static int32_t allocation_size(const ForcedExitBuilder &);
};

struct FfiConverterTypeFullExitBuilder {
  static FullExitBuilder lift(RustBuffer);
  static RustBuffer lower(const FullExitBuilder &);
  static FullExitBuilder read(RustStream &);
  static void write(RustStream &, const FullExitBuilder &);
  static int32_t allocation_size(const FullExitBuilder &);
};

struct FfiConverterTypeFundingBuilder {
  static FundingBuilder lift(RustBuffer);
  static RustBuffer lower(const FundingBuilder &);
  static FundingBuilder read(RustStream &);
  static void write(RustStream &, const FundingBuilder &);
  static int32_t allocation_size(const FundingBuilder &);
};

struct FfiConverterTypeFundingInfo {
  static FundingInfo lift(RustBuffer);
  static RustBuffer lower(const FundingInfo &);
  static FundingInfo read(RustStream &);
  static void write(RustStream &, const FundingInfo &);
  static int32_t allocation_size(const FundingInfo &);
};

struct FfiConverterTypeLiquidationBuilder {
  static LiquidationBuilder lift(RustBuffer);
  static RustBuffer lower(const LiquidationBuilder &);
  static LiquidationBuilder read(RustStream &);
  static void write(RustStream &, const LiquidationBuilder &);
  static int32_t allocation_size(const LiquidationBuilder &);
};

struct FfiConverterTypeMessage {
  static Message lift(RustBuffer);
  static RustBuffer lower(const Message &);
  static Message read(RustStream &);
  static void write(RustStream &, const Message &);
  static int32_t allocation_size(const Message &);
};

struct FfiConverterTypeOraclePrices {
  static OraclePrices lift(RustBuffer);
  static RustBuffer lower(const OraclePrices &);
  static OraclePrices read(RustStream &);
  static void write(RustStream &, const OraclePrices &);
  static int32_t allocation_size(const OraclePrices &);
};

struct FfiConverterTypeOrderMatchingBuilder {
  static OrderMatchingBuilder lift(RustBuffer);
  static RustBuffer lower(const OrderMatchingBuilder &);
  static OrderMatchingBuilder read(RustStream &);
  static void write(RustStream &, const OrderMatchingBuilder &);
  static int32_t allocation_size(const OrderMatchingBuilder &);
};

struct FfiConverterTypeSpotPriceInfo {
  static SpotPriceInfo lift(RustBuffer);
  static RustBuffer lower(const SpotPriceInfo &);
  static SpotPriceInfo read(RustStream &);
  static void write(RustStream &, const SpotPriceInfo &);
  static int32_t allocation_size(const SpotPriceInfo &);
};

struct FfiConverterTypeTransferBuilder {
  static TransferBuilder lift(RustBuffer);
  static RustBuffer lower(const TransferBuilder &);
  static TransferBuilder read(RustStream &);
  static void write(RustStream &, const TransferBuilder &);
  static int32_t allocation_size(const TransferBuilder &);
};

struct FfiConverterTypeTxMessage {
  static TxMessage lift(RustBuffer);
  static RustBuffer lower(const TxMessage &);
  static TxMessage read(RustStream &);
  static void write(RustStream &, const TxMessage &);
  static int32_t allocation_size(const TxMessage &);
};

struct FfiConverterTypeTxSignature {
  static TxSignature lift(RustBuffer);
  static RustBuffer lower(const TxSignature &);
  static TxSignature read(RustStream &);
  static void write(RustStream &, const TxSignature &);
  static int32_t allocation_size(const TxSignature &);
};

struct FfiConverterTypeUpdateGlobalVarBuilder {
  static UpdateGlobalVarBuilder lift(RustBuffer);
  static RustBuffer lower(const UpdateGlobalVarBuilder &);
  static UpdateGlobalVarBuilder read(RustStream &);
  static void write(RustStream &, const UpdateGlobalVarBuilder &);
  static int32_t allocation_size(const UpdateGlobalVarBuilder &);
};

struct FfiConverterTypeWithdrawBuilder {
  static WithdrawBuilder lift(RustBuffer);
  static RustBuffer lower(const WithdrawBuilder &);
  static WithdrawBuilder read(RustStream &);
  static void write(RustStream &, const WithdrawBuilder &);
  static int32_t allocation_size(const WithdrawBuilder &);
};

struct FfiConverterTypeZkLinkSignature {
  static ZkLinkSignature lift(RustBuffer);
  static RustBuffer lower(const ZkLinkSignature &);
  static ZkLinkSignature read(RustStream &);
  static void write(RustStream &, const ZkLinkSignature &);
  static int32_t allocation_size(const ZkLinkSignature &);
};

struct FfiConverterTypeChangePubKeyAuthData {
  static ChangePubKeyAuthData lift(RustBuffer);
  static RustBuffer lower(const ChangePubKeyAuthData &);
  static ChangePubKeyAuthData read(RustStream &);
  static void write(RustStream &, const ChangePubKeyAuthData &);
  static int32_t allocation_size(const ChangePubKeyAuthData &);
};

struct FfiConverterTypeChangePubKeyAuthRequest {
  static ChangePubKeyAuthRequest lift(RustBuffer);
  static RustBuffer lower(const ChangePubKeyAuthRequest &);
  static ChangePubKeyAuthRequest read(RustStream &);
  static void write(RustStream &, const ChangePubKeyAuthRequest &);
  static int32_t allocation_size(const ChangePubKeyAuthRequest &);
};

struct FfiConverterTypeEthSignerError {
  static std::unique_ptr<EthSignerError> lift(RustBuffer buf);
  static RustBuffer lower(const EthSignerError &);
  static std::unique_ptr<EthSignerError> read(RustStream &stream);
  static void write(RustStream &stream, const EthSignerError &);
  static int32_t allocation_size(const EthSignerError &);
};

struct FfiConverterTypeL1SignerType {
  static L1SignerType lift(RustBuffer);
  static RustBuffer lower(const L1SignerType &);
  static L1SignerType read(RustStream &);
  static void write(RustStream &, const L1SignerType &);
  static int32_t allocation_size(const L1SignerType &);
};

struct FfiConverterTypeL1Type {
  static L1Type lift(RustBuffer);
  static RustBuffer lower(const L1Type &);
  static L1Type read(RustStream &);
  static void write(RustStream &, const L1Type &);
  static int32_t allocation_size(const L1Type &);
};

struct FfiConverterTypeParameter {
  static Parameter lift(RustBuffer);
  static RustBuffer lower(const Parameter &);
  static Parameter read(RustStream &);
  static void write(RustStream &, const Parameter &);
  static int32_t allocation_size(const Parameter &);
};

struct FfiConverterTypeSignError {
  static std::unique_ptr<SignError> lift(RustBuffer buf);
  static RustBuffer lower(const SignError &);
  static std::unique_ptr<SignError> read(RustStream &stream);
  static void write(RustStream &stream, const SignError &);
  static int32_t allocation_size(const SignError &);
};

struct FfiConverterTypeStarkSignerError {
  static std::unique_ptr<StarkSignerError> lift(RustBuffer buf);
  static RustBuffer lower(const StarkSignerError &);
  static std::unique_ptr<StarkSignerError> read(RustStream &stream);
  static void write(RustStream &stream, const StarkSignerError &);
  static int32_t allocation_size(const StarkSignerError &);
};

struct FfiConverterTypeTypeError {
  static std::unique_ptr<TypeError> lift(RustBuffer buf);
  static RustBuffer lower(const TypeError &);
  static std::unique_ptr<TypeError> read(RustStream &stream);
  static void write(RustStream &stream, const TypeError &);
  static int32_t allocation_size(const TypeError &);
};

struct FfiConverterTypeTypedDataMessage {
  static TypedDataMessage lift(RustBuffer);
  static RustBuffer lower(const TypedDataMessage &);
  static TypedDataMessage read(RustStream &);
  static void write(RustStream &, const TypedDataMessage &);
  static int32_t allocation_size(const TypedDataMessage &);
};

struct FfiConverterTypeZkSignerError {
  static std::unique_ptr<ZkSignerError> lift(RustBuffer buf);
  static RustBuffer lower(const ZkSignerError &);
  static std::unique_ptr<ZkSignerError> read(RustStream &stream);
  static void write(RustStream &stream, const ZkSignerError &);
  static int32_t allocation_size(const ZkSignerError &);
};

struct FfiConverterOptionalString {
  static std::optional<std::string> lift(RustBuffer buf);
  static RustBuffer lower(const std::optional<std::string> &val);
  static std::optional<std::string> read(RustStream &stream);
  static void write(RustStream &stream,
                    const std::optional<std::string> &value);
  static int32_t allocation_size(const std::optional<std::string> &val);
};

struct FfiConverterOptionalTypeZkLinkSignature {
  static std::optional<ZkLinkSignature> lift(RustBuffer buf);
  static RustBuffer lower(const std::optional<ZkLinkSignature> &val);
  static std::optional<ZkLinkSignature> read(RustStream &stream);
  static void write(RustStream &stream,
                    const std::optional<ZkLinkSignature> &value);
  static int32_t allocation_size(const std::optional<ZkLinkSignature> &val);
};

struct FfiConverterOptionalSequenceUInt8 {
  static std::optional<std::vector<uint8_t>> lift(RustBuffer buf);
  static RustBuffer lower(const std::optional<std::vector<uint8_t>> &val);
  static std::optional<std::vector<uint8_t>> read(RustStream &stream);
  static void write(RustStream &stream,
                    const std::optional<std::vector<uint8_t>> &value);
  static int32_t allocation_size(
      const std::optional<std::vector<uint8_t>> &val);
};

struct FfiConverterOptionalTypeH256 {
  static std::optional<H256> lift(RustBuffer buf);
  static RustBuffer lower(const std::optional<H256> &val);
  static std::optional<H256> read(RustStream &stream);
  static void write(RustStream &stream, const std::optional<H256> &value);
  static int32_t allocation_size(const std::optional<H256> &val);
};

struct FfiConverterOptionalTypePackedEthSignature {
  static std::optional<PackedEthSignature> lift(RustBuffer buf);
  static RustBuffer lower(const std::optional<PackedEthSignature> &val);
  static std::optional<PackedEthSignature> read(RustStream &stream);
  static void write(RustStream &stream,
                    const std::optional<PackedEthSignature> &value);
  static int32_t allocation_size(const std::optional<PackedEthSignature> &val);
};

struct FfiConverterOptionalTypeTxLayer1Signature {
  static std::optional<TxLayer1Signature> lift(RustBuffer buf);
  static RustBuffer lower(const std::optional<TxLayer1Signature> &val);
  static std::optional<TxLayer1Signature> read(RustStream &stream);
  static void write(RustStream &stream,
                    const std::optional<TxLayer1Signature> &value);
  static int32_t allocation_size(const std::optional<TxLayer1Signature> &val);
};

struct FfiConverterSequenceUInt8 {
  static std::vector<uint8_t> lift(RustBuffer);
  static RustBuffer lower(const std::vector<uint8_t> &);
  static std::vector<uint8_t> read(RustStream &);
  static void write(RustStream &, const std::vector<uint8_t> &);
  static int32_t allocation_size(const std::vector<uint8_t> &);
};

struct FfiConverterSequenceContract {
  static std::vector<std::shared_ptr<Contract>> lift(RustBuffer);
  static RustBuffer lower(const std::vector<std::shared_ptr<Contract>> &);
  static std::vector<std::shared_ptr<Contract>> read(RustStream &);
  static void write(RustStream &,
                    const std::vector<std::shared_ptr<Contract>> &);
  static int32_t allocation_size(
      const std::vector<std::shared_ptr<Contract>> &);
};

struct FfiConverterSequenceTypeContractPrice {
  static std::vector<ContractPrice> lift(RustBuffer);
  static RustBuffer lower(const std::vector<ContractPrice> &);
  static std::vector<ContractPrice> read(RustStream &);
  static void write(RustStream &, const std::vector<ContractPrice> &);
  static int32_t allocation_size(const std::vector<ContractPrice> &);
};

struct FfiConverterSequenceTypeFundingInfo {
  static std::vector<FundingInfo> lift(RustBuffer);
  static RustBuffer lower(const std::vector<FundingInfo> &);
  static std::vector<FundingInfo> read(RustStream &);
  static void write(RustStream &, const std::vector<FundingInfo> &);
  static int32_t allocation_size(const std::vector<FundingInfo> &);
};

struct FfiConverterSequenceTypeSpotPriceInfo {
  static std::vector<SpotPriceInfo> lift(RustBuffer);
  static RustBuffer lower(const std::vector<SpotPriceInfo> &);
  static std::vector<SpotPriceInfo> read(RustStream &);
  static void write(RustStream &, const std::vector<SpotPriceInfo> &);
  static int32_t allocation_size(const std::vector<SpotPriceInfo> &);
};

struct FfiConverterSequenceTypeAccountId {
  static std::vector<AccountId> lift(RustBuffer);
  static RustBuffer lower(const std::vector<AccountId> &);
  static std::vector<AccountId> read(RustStream &);
  static void write(RustStream &, const std::vector<AccountId> &);
  static int32_t allocation_size(const std::vector<AccountId> &);
};
typedef struct FfiConverterUInt32 FfiConverterTypeAccountId;
typedef struct FfiConverterString FfiConverterTypeAddress;
typedef struct FfiConverterString FfiConverterTypeBigUint;
typedef struct FfiConverterUInt32 FfiConverterTypeBlockNumber;
typedef struct FfiConverterUInt8 FfiConverterTypeChainId;
typedef struct FfiConverterUInt64 FfiConverterTypeEthBlockId;
typedef struct FfiConverterString FfiConverterTypeH256;
typedef struct FfiConverterUInt8 FfiConverterTypeMarginId;
typedef struct FfiConverterUInt32 FfiConverterTypeNonce;
typedef struct FfiConverterString FfiConverterTypePackedEthSignature;
typedef struct FfiConverterString FfiConverterTypePackedPublicKey;
typedef struct FfiConverterString FfiConverterTypePackedSignature;
typedef struct FfiConverterUInt16 FfiConverterTypePairId;
typedef struct FfiConverterUInt64 FfiConverterTypePriorityOpId;
typedef struct FfiConverterString FfiConverterTypePubKeyHash;
typedef struct FfiConverterUInt32 FfiConverterTypeSlotId;
typedef struct FfiConverterString FfiConverterTypeStarkEip712Signature;
typedef struct FfiConverterUInt8 FfiConverterTypeSubAccountId;
typedef struct FfiConverterUInt32 FfiConverterTypeTimeStamp;
typedef struct FfiConverterUInt32 FfiConverterTypeTokenId;
typedef struct FfiConverterString FfiConverterTypeTxHash;
typedef struct FfiConverterString FfiConverterTypeTxLayer1Signature;
typedef struct FfiConverterString FfiConverterTypeZkLinkAddress;
typedef struct FfiConverterString FfiConverterTypeZkLinkTx;
}  // namespace uniffi

BigUint closest_packable_fee_amount(const BigUint &fee);
BigUint closest_packable_token_amount(const BigUint &amount);
std::shared_ptr<ChangePubKey> create_signed_change_pubkey(
    const std::shared_ptr<ZkLinkSigner> &zklink_signer,
    const std::shared_ptr<ChangePubKey> &tx,
    ChangePubKeyAuthData eth_auth_data);
PackedEthSignature eth_signature_of_change_pubkey(
    const std::shared_ptr<ChangePubKey> &tx,
    const std::shared_ptr<EthSigner> &eth_signer);
PubKeyHash get_public_key_hash(const PackedPublicKey &public_key);
bool is_fee_amount_packable(const BigUint &fee);
bool is_token_amount_packable(const BigUint &amount);
bool verify_musig(const ZkLinkSignature &signature,
                  const std::vector<uint8_t> &msg);
std::string zklink_main_net_url();
std::string zklink_test_net_url();
}  // namespace zklink_sdk