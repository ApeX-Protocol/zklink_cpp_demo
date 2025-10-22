#include <iostream>

#include "zklink_sdk.hpp"

using namespace std;
using namespace zklink_sdk;

std::shared_ptr<ZkLinkSigner> get_zklink_signer_by_seed(
    const std::vector<uint8_t>& seed) {
  return ZkLinkSigner::new_from_seed(vector<uint8_t>(seed.begin(), seed.end()));
}

std::shared_ptr<ZkLinkSigner> get_zklink_signer_by_eth_private_key(
    const std::string& eth_private_key) {
  return ZkLinkSigner::new_from_hex_eth_signer(eth_private_key);
}

int zklink_get_L2_pubkey(std::vector<uint8_t>& seed, std::string& msg,
                         std::string& pubkey) {
  shared_ptr<ZkLinkSigner> zklink_signer = get_zklink_signer_by_seed(seed);
  PackedPublicKey pub_key = zklink_signer->public_key();
  pubkey = pub_key;
  msg = "";
  return 0;
}

int zklink_sign_transfer(const std::vector<uint8_t>& seed, std::string& msg,
                         std::string& signature) {
  AccountId account_id = 1000;
  ZkLinkAddress to_address = "0x67f335bEf09a0D9d632262204d62D269AfD9c6B1";
  SubAccountId from_sub_account_id = 1;
  SubAccountId to_sub_account_id = 2;
  BigUint origin_amount = "100";
  BigUint origin_fee = "1";
  TokenId token = 1;
  string token_symbol = "USDT";
  Nonce nonce = 1;
  TimeStamp timestamp = 1623456789;
  BigUint amount = origin_amount;
  BigUint fee = origin_fee;
  amount = closest_packable_token_amount(origin_amount);
  fee = closest_packable_fee_amount(fee);
  TransferBuilder builder = {account_id,
                             to_address,
                             from_sub_account_id,
                             to_sub_account_id,
                             token,
                             amount,
                             fee,
                             nonce,
                             timestamp};
  shared_ptr<Transfer> tx = Transfer::init(builder);
  shared_ptr<ZkLinkSigner> signer = get_zklink_signer_by_seed(seed);
  ZkLinkSignature zk_signature = tx->create_signed_tx(signer)->get_signature();
  signature = zk_signature.signature;
  msg = "";
  return 0;
}
