#pragma once

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

struct ForeignBytes {
  int32_t len;
  uint8_t *data;
};

struct RustBuffer {
  int32_t capacity;
  int32_t len;
  uint8_t *data;
};

struct RustCallStatus {
  int8_t code;
  RustBuffer error_buf;
};

typedef int ForeignCallback(uint64_t handle, uint32_t method,
                            uint8_t *args_data, int32_t args_len,
                            RustBuffer *buf_ptr);

void uniffi_zklink_sdk_fn_free_autodeleveraging(void *ptr,
                                                RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_autodeleveraging_new(
    RustBuffer builder, RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_method_autodeleveraging_create_signed_tx(
    void *ptr, void *signer, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_autodeleveraging_get_bytes(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_autodeleveraging_get_signature(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_autodeleveraging_is_signature_valid(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_autodeleveraging_is_valid(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_autodeleveraging_json_str(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_autodeleveraging_to_zklink_tx(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_autodeleveraging_tx_hash(
    void *ptr, RustCallStatus *out_status);
void uniffi_zklink_sdk_fn_free_changepubkey(void *ptr,
                                            RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_changepubkey_new(
    RustBuffer builder, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_changepubkey_get_bytes(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_changepubkey_get_signature(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_changepubkey_is_onchain(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_changepubkey_is_signature_valid(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_changepubkey_is_valid(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_changepubkey_json_str(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_changepubkey_to_zklink_tx(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_changepubkey_tx_hash(
    void *ptr, RustCallStatus *out_status);
void uniffi_zklink_sdk_fn_free_contract(void *ptr, RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_contract_new(RustBuffer builder,
                                                    RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_method_contract_create_signed_contract(
    void *ptr, void *zklink_signer, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_contract_get_bytes(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_contract_get_signature(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_contract_is_long(void *ptr,
                                                    RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_contract_is_short(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_contract_is_signature_valid(
    void *ptr, RustCallStatus *out_status);
void uniffi_zklink_sdk_fn_free_contractmatching(void *ptr,
                                                RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_contractmatching_new(
    RustBuffer builder, RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_method_contractmatching_create_signed_tx(
    void *ptr, void *signer, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_contractmatching_get_bytes(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_contractmatching_get_signature(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_contractmatching_is_signature_valid(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_contractmatching_is_valid(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_contractmatching_json_str(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_contractmatching_to_zklink_tx(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_contractmatching_tx_hash(
    void *ptr, RustCallStatus *out_status);
void uniffi_zklink_sdk_fn_free_deposit(void *ptr, RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_deposit_new(RustBuffer builder,
                                                   RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_deposit_get_bytes(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_deposit_json_str(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_deposit_tx_hash(
    void *ptr, RustCallStatus *out_status);
void uniffi_zklink_sdk_fn_free_ethsigner(void *ptr, RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_ethsigner_new(
    RustBuffer private_key, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_ethsigner_get_address(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_ethsigner_sign_message(
    void *ptr, RustBuffer message, RustCallStatus *out_status);
void uniffi_zklink_sdk_fn_free_forcedexit(void *ptr,
                                          RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_forcedexit_new(
    RustBuffer builder, RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_method_forcedexit_create_signed_tx(
    void *ptr, void *signer, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_forcedexit_get_bytes(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_forcedexit_get_signature(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_forcedexit_is_signature_valid(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_forcedexit_is_valid(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_forcedexit_json_str(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_forcedexit_to_zklink_tx(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_forcedexit_tx_hash(
    void *ptr, RustCallStatus *out_status);
void uniffi_zklink_sdk_fn_free_fullexit(void *ptr, RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_fullexit_new(RustBuffer builder,
                                                    RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_fullexit_get_bytes(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_fullexit_is_valid(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_fullexit_json_str(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_fullexit_to_zklink_tx(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_fullexit_tx_hash(
    void *ptr, RustCallStatus *out_status);
void uniffi_zklink_sdk_fn_free_funding(void *ptr, RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_funding_new(RustBuffer builder,
                                                   RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_method_funding_create_signed_tx(
    void *ptr, void *signer, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_funding_get_bytes(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_funding_get_signature(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_funding_is_signature_valid(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_funding_is_valid(void *ptr,
                                                    RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_funding_json_str(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_funding_to_zklink_tx(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_funding_tx_hash(
    void *ptr, RustCallStatus *out_status);
void uniffi_zklink_sdk_fn_free_liquidation(void *ptr,
                                           RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_liquidation_new(
    RustBuffer builder, RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_method_liquidation_create_signed_tx(
    void *ptr, void *signer, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_liquidation_get_bytes(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_liquidation_get_signature(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_liquidation_is_signature_valid(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_liquidation_is_valid(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_liquidation_json_str(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_liquidation_to_zklink_tx(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_liquidation_tx_hash(
    void *ptr, RustCallStatus *out_status);
void uniffi_zklink_sdk_fn_free_order(void *ptr, RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_order_new(
    uint32_t account_id, uint8_t sub_account_id, uint32_t slot_id,
    uint32_t nonce, uint32_t base_token_id, uint32_t quote_token_id,
    RustBuffer amount, RustBuffer price, int8_t is_sell, int8_t has_subsidy,
    uint8_t maker_fee_rate, uint8_t taker_fee_rate, RustBuffer signature,
    RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_method_order_create_signed_order(
    void *ptr, void *zklink_signer, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_order_get_bytes(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_order_get_eth_sign_msg(
    void *ptr, RustBuffer quote_token, RustBuffer based_token, uint8_t decimals,
    RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_order_get_signature(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_order_is_signature_valid(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_order_is_valid(void *ptr,
                                                  RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_order_json_str(
    void *ptr, RustCallStatus *out_status);
void uniffi_zklink_sdk_fn_free_ordermatching(void *ptr,
                                             RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_ordermatching_new(
    RustBuffer builder, RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_method_ordermatching_create_signed_tx(
    void *ptr, void *signer, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_ordermatching_get_bytes(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_ordermatching_get_signature(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_ordermatching_is_signature_valid(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_ordermatching_is_valid(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_ordermatching_json_str(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_ordermatching_to_zklink_tx(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_ordermatching_tx_hash(
    void *ptr, RustCallStatus *out_status);
void uniffi_zklink_sdk_fn_free_signer(void *ptr, RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_signer_new(RustBuffer private_key,
                                                  RustBuffer l1_type,
                                                  RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_signer_sign_auto_deleveraging(
    void *ptr, void *tx, RustCallStatus *out_status);
RustBuffer
uniffi_zklink_sdk_fn_method_signer_sign_change_pubkey_with_create2data_auth(
    void *ptr, void *tx, RustBuffer crate2data, RustCallStatus *out_status);
RustBuffer
uniffi_zklink_sdk_fn_method_signer_sign_change_pubkey_with_eth_ecdsa_auth(
    void *ptr, void *tx, RustCallStatus *out_status);
RustBuffer
uniffi_zklink_sdk_fn_method_signer_sign_change_pubkey_with_onchain_auth_data(
    void *ptr, void *tx, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_signer_sign_contract_matching(
    void *ptr, void *tx, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_signer_sign_forced_exit(
    void *ptr, void *tx, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_signer_sign_funding(
    void *ptr, void *tx, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_signer_sign_liquidation(
    void *ptr, void *tx, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_signer_sign_order_matching(
    void *ptr, void *tx, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_signer_sign_transfer(
    void *ptr, void *tx, RustBuffer token_sybmol, RustBuffer chain_id,
    RustBuffer addr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_signer_sign_withdraw(
    void *ptr, void *tx, RustBuffer l2_source_token_symbol, RustBuffer chain_id,
    RustBuffer addr, RustCallStatus *out_status);
void uniffi_zklink_sdk_fn_free_starksigner(void *ptr,
                                           RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_starksigner_new(
    RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_starksigner_new_from_hex_str(
    RustBuffer hex_str, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_starksigner_sign_message(
    void *ptr, void *typed_data, RustBuffer addr, RustCallStatus *out_status);
void uniffi_zklink_sdk_fn_free_transfer(void *ptr, RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_transfer_new(RustBuffer builder,
                                                    RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_method_transfer_create_signed_tx(
    void *ptr, void *signer, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_transfer_eth_signature(
    void *ptr, void *eth_signer, RustBuffer token_symbol,
    RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_transfer_get_bytes(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_transfer_get_eth_sign_msg(
    void *ptr, RustBuffer token_symbol, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_transfer_get_signature(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_transfer_is_signature_valid(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_transfer_is_valid(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_transfer_json_str(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_transfer_to_zklink_tx(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_transfer_tx_hash(
    void *ptr, RustCallStatus *out_status);
void uniffi_zklink_sdk_fn_free_typeddata(void *ptr, RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_typeddata_new(
    RustBuffer message, RustBuffer chain_id, RustCallStatus *out_status);
void uniffi_zklink_sdk_fn_free_updateglobalvar(void *ptr,
                                               RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_updateglobalvar_new(
    RustBuffer builder, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_updateglobalvar_get_bytes(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_updateglobalvar_is_valid(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_updateglobalvar_json_str(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_updateglobalvar_to_zklink_tx(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_updateglobalvar_tx_hash(
    void *ptr, RustCallStatus *out_status);
void uniffi_zklink_sdk_fn_free_withdraw(void *ptr, RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_withdraw_new(RustBuffer builder,
                                                    RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_method_withdraw_create_signed_tx(
    void *ptr, void *signer, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_withdraw_eth_signature(
    void *ptr, void *eth_signer, RustBuffer l2_source_token_symbol,
    RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_withdraw_get_bytes(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_withdraw_get_eth_sign_msg(
    void *ptr, RustBuffer token_symbol, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_withdraw_get_signature(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_withdraw_is_signature_valid(
    void *ptr, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_method_withdraw_is_valid(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_withdraw_json_str(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_withdraw_to_zklink_tx(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_withdraw_tx_hash(
    void *ptr, RustCallStatus *out_status);
void uniffi_zklink_sdk_fn_free_zklinksigner(void *ptr,
                                            RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_zklinksigner_new(
    RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_zklinksigner_new_from_bytes(
    RustBuffer slice, RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_zklinksigner_new_from_hex_eth_signer(
    RustBuffer eth_hex_private_key, RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_zklinksigner_new_from_hex_stark_signer(
    RustBuffer hex_private_key, RustBuffer addr, RustBuffer chain_id,
    RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_constructor_zklinksigner_new_from_seed(
    RustBuffer seed, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_zklinksigner_public_key(
    void *ptr, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_method_zklinksigner_sign_musig(
    void *ptr, RustBuffer msg, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_func_closest_packable_fee_amount(
    RustBuffer fee, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_func_closest_packable_token_amount(
    RustBuffer amount, RustCallStatus *out_status);
void *uniffi_zklink_sdk_fn_func_create_signed_change_pubkey(
    void *zklink_signer, void *tx, RustBuffer eth_auth_data,
    RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_func_eth_signature_of_change_pubkey(
    void *tx, void *eth_signer, RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_func_get_public_key_hash(
    RustBuffer public_key, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_func_is_fee_amount_packable(
    RustBuffer fee, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_func_is_token_amount_packable(
    RustBuffer amount, RustCallStatus *out_status);
int8_t uniffi_zklink_sdk_fn_func_verify_musig(RustBuffer signature,
                                              RustBuffer msg,
                                              RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_func_zklink_main_net_url(
    RustCallStatus *out_status);
RustBuffer uniffi_zklink_sdk_fn_func_zklink_test_net_url(
    RustCallStatus *out_status);
RustBuffer ffi_zklink_sdk_rustbuffer_alloc(int32_t size,
                                           RustCallStatus *out_status);
RustBuffer ffi_zklink_sdk_rustbuffer_from_bytes(ForeignBytes bytes,
                                                RustCallStatus *out_status);
void ffi_zklink_sdk_rustbuffer_free(RustBuffer buf, RustCallStatus *out_status);
RustBuffer ffi_zklink_sdk_rustbuffer_reserve(RustBuffer buf, int32_t additional,
                                             RustCallStatus *out_status);
void ffi_zklink_sdk_rust_future_continuation_callback_set(intptr_t callback);
void ffi_zklink_sdk_rust_future_poll_u8(intptr_t handle,
                                        intptr_t uniffi_callback);
void ffi_zklink_sdk_rust_future_cancel_u8(intptr_t handle);
void ffi_zklink_sdk_rust_future_free_u8(intptr_t handle);
uint8_t ffi_zklink_sdk_rust_future_complete_u8(intptr_t handle,
                                               RustCallStatus *out_status);
void ffi_zklink_sdk_rust_future_poll_i8(intptr_t handle,
                                        intptr_t uniffi_callback);
void ffi_zklink_sdk_rust_future_cancel_i8(intptr_t handle);
void ffi_zklink_sdk_rust_future_free_i8(intptr_t handle);
int8_t ffi_zklink_sdk_rust_future_complete_i8(intptr_t handle,
                                              RustCallStatus *out_status);
void ffi_zklink_sdk_rust_future_poll_u16(intptr_t handle,
                                         intptr_t uniffi_callback);
void ffi_zklink_sdk_rust_future_cancel_u16(intptr_t handle);
void ffi_zklink_sdk_rust_future_free_u16(intptr_t handle);
uint16_t ffi_zklink_sdk_rust_future_complete_u16(intptr_t handle,
                                                 RustCallStatus *out_status);
void ffi_zklink_sdk_rust_future_poll_i16(intptr_t handle,
                                         intptr_t uniffi_callback);
void ffi_zklink_sdk_rust_future_cancel_i16(intptr_t handle);
void ffi_zklink_sdk_rust_future_free_i16(intptr_t handle);
int16_t ffi_zklink_sdk_rust_future_complete_i16(intptr_t handle,
                                                RustCallStatus *out_status);
void ffi_zklink_sdk_rust_future_poll_u32(intptr_t handle,
                                         intptr_t uniffi_callback);
void ffi_zklink_sdk_rust_future_cancel_u32(intptr_t handle);
void ffi_zklink_sdk_rust_future_free_u32(intptr_t handle);
uint32_t ffi_zklink_sdk_rust_future_complete_u32(intptr_t handle,
                                                 RustCallStatus *out_status);
void ffi_zklink_sdk_rust_future_poll_i32(intptr_t handle,
                                         intptr_t uniffi_callback);
void ffi_zklink_sdk_rust_future_cancel_i32(intptr_t handle);
void ffi_zklink_sdk_rust_future_free_i32(intptr_t handle);
int32_t ffi_zklink_sdk_rust_future_complete_i32(intptr_t handle,
                                                RustCallStatus *out_status);
void ffi_zklink_sdk_rust_future_poll_u64(intptr_t handle,
                                         intptr_t uniffi_callback);
void ffi_zklink_sdk_rust_future_cancel_u64(intptr_t handle);
void ffi_zklink_sdk_rust_future_free_u64(intptr_t handle);
uint64_t ffi_zklink_sdk_rust_future_complete_u64(intptr_t handle,
                                                 RustCallStatus *out_status);
void ffi_zklink_sdk_rust_future_poll_i64(intptr_t handle,
                                         intptr_t uniffi_callback);
void ffi_zklink_sdk_rust_future_cancel_i64(intptr_t handle);
void ffi_zklink_sdk_rust_future_free_i64(intptr_t handle);
int64_t ffi_zklink_sdk_rust_future_complete_i64(intptr_t handle,
                                                RustCallStatus *out_status);
void ffi_zklink_sdk_rust_future_poll_f32(intptr_t handle,
                                         intptr_t uniffi_callback);
void ffi_zklink_sdk_rust_future_cancel_f32(intptr_t handle);
void ffi_zklink_sdk_rust_future_free_f32(intptr_t handle);
float ffi_zklink_sdk_rust_future_complete_f32(intptr_t handle,
                                              RustCallStatus *out_status);
void ffi_zklink_sdk_rust_future_poll_f64(intptr_t handle,
                                         intptr_t uniffi_callback);
void ffi_zklink_sdk_rust_future_cancel_f64(intptr_t handle);
void ffi_zklink_sdk_rust_future_free_f64(intptr_t handle);
double ffi_zklink_sdk_rust_future_complete_f64(intptr_t handle,
                                               RustCallStatus *out_status);
void ffi_zklink_sdk_rust_future_poll_pointer(intptr_t handle,
                                             intptr_t uniffi_callback);
void ffi_zklink_sdk_rust_future_cancel_pointer(intptr_t handle);
void ffi_zklink_sdk_rust_future_free_pointer(intptr_t handle);
void *ffi_zklink_sdk_rust_future_complete_pointer(intptr_t handle,
                                                  RustCallStatus *out_status);
void ffi_zklink_sdk_rust_future_poll_rust_buffer(intptr_t handle,
                                                 intptr_t uniffi_callback);
void ffi_zklink_sdk_rust_future_cancel_rust_buffer(intptr_t handle);
void ffi_zklink_sdk_rust_future_free_rust_buffer(intptr_t handle);
RustBuffer ffi_zklink_sdk_rust_future_complete_rust_buffer(
    intptr_t handle, RustCallStatus *out_status);
void ffi_zklink_sdk_rust_future_poll_void(intptr_t handle,
                                          intptr_t uniffi_callback);
void ffi_zklink_sdk_rust_future_cancel_void(intptr_t handle);
void ffi_zklink_sdk_rust_future_free_void(intptr_t handle);
void ffi_zklink_sdk_rust_future_complete_void(intptr_t handle,
                                              RustCallStatus *out_status);
uint16_t uniffi_zklink_sdk_checksum_func_closest_packable_fee_amount();
uint16_t uniffi_zklink_sdk_checksum_func_closest_packable_token_amount();
uint16_t uniffi_zklink_sdk_checksum_func_create_signed_change_pubkey();
uint16_t uniffi_zklink_sdk_checksum_func_eth_signature_of_change_pubkey();
uint16_t uniffi_zklink_sdk_checksum_func_get_public_key_hash();
uint16_t uniffi_zklink_sdk_checksum_func_is_fee_amount_packable();
uint16_t uniffi_zklink_sdk_checksum_func_is_token_amount_packable();
uint16_t uniffi_zklink_sdk_checksum_func_verify_musig();
uint16_t uniffi_zklink_sdk_checksum_func_zklink_main_net_url();
uint16_t uniffi_zklink_sdk_checksum_func_zklink_test_net_url();
uint16_t uniffi_zklink_sdk_checksum_method_autodeleveraging_create_signed_tx();
uint16_t uniffi_zklink_sdk_checksum_method_autodeleveraging_get_bytes();
uint16_t uniffi_zklink_sdk_checksum_method_autodeleveraging_get_signature();
uint16_t
uniffi_zklink_sdk_checksum_method_autodeleveraging_is_signature_valid();
uint16_t uniffi_zklink_sdk_checksum_method_autodeleveraging_is_valid();
uint16_t uniffi_zklink_sdk_checksum_method_autodeleveraging_json_str();
uint16_t uniffi_zklink_sdk_checksum_method_autodeleveraging_to_zklink_tx();
uint16_t uniffi_zklink_sdk_checksum_method_autodeleveraging_tx_hash();
uint16_t uniffi_zklink_sdk_checksum_method_changepubkey_get_bytes();
uint16_t uniffi_zklink_sdk_checksum_method_changepubkey_get_signature();
uint16_t uniffi_zklink_sdk_checksum_method_changepubkey_is_onchain();
uint16_t uniffi_zklink_sdk_checksum_method_changepubkey_is_signature_valid();
uint16_t uniffi_zklink_sdk_checksum_method_changepubkey_is_valid();
uint16_t uniffi_zklink_sdk_checksum_method_changepubkey_json_str();
uint16_t uniffi_zklink_sdk_checksum_method_changepubkey_to_zklink_tx();
uint16_t uniffi_zklink_sdk_checksum_method_changepubkey_tx_hash();
uint16_t uniffi_zklink_sdk_checksum_method_contract_create_signed_contract();
uint16_t uniffi_zklink_sdk_checksum_method_contract_get_bytes();
uint16_t uniffi_zklink_sdk_checksum_method_contract_get_signature();
uint16_t uniffi_zklink_sdk_checksum_method_contract_is_long();
uint16_t uniffi_zklink_sdk_checksum_method_contract_is_short();
uint16_t uniffi_zklink_sdk_checksum_method_contract_is_signature_valid();
uint16_t uniffi_zklink_sdk_checksum_method_contractmatching_create_signed_tx();
uint16_t uniffi_zklink_sdk_checksum_method_contractmatching_get_bytes();
uint16_t uniffi_zklink_sdk_checksum_method_contractmatching_get_signature();
uint16_t
uniffi_zklink_sdk_checksum_method_contractmatching_is_signature_valid();
uint16_t uniffi_zklink_sdk_checksum_method_contractmatching_is_valid();
uint16_t uniffi_zklink_sdk_checksum_method_contractmatching_json_str();
uint16_t uniffi_zklink_sdk_checksum_method_contractmatching_to_zklink_tx();
uint16_t uniffi_zklink_sdk_checksum_method_contractmatching_tx_hash();
uint16_t uniffi_zklink_sdk_checksum_method_deposit_get_bytes();
uint16_t uniffi_zklink_sdk_checksum_method_deposit_json_str();
uint16_t uniffi_zklink_sdk_checksum_method_deposit_tx_hash();
uint16_t uniffi_zklink_sdk_checksum_method_ethsigner_get_address();
uint16_t uniffi_zklink_sdk_checksum_method_ethsigner_sign_message();
uint16_t uniffi_zklink_sdk_checksum_method_forcedexit_create_signed_tx();
uint16_t uniffi_zklink_sdk_checksum_method_forcedexit_get_bytes();
uint16_t uniffi_zklink_sdk_checksum_method_forcedexit_get_signature();
uint16_t uniffi_zklink_sdk_checksum_method_forcedexit_is_signature_valid();
uint16_t uniffi_zklink_sdk_checksum_method_forcedexit_is_valid();
uint16_t uniffi_zklink_sdk_checksum_method_forcedexit_json_str();
uint16_t uniffi_zklink_sdk_checksum_method_forcedexit_to_zklink_tx();
uint16_t uniffi_zklink_sdk_checksum_method_forcedexit_tx_hash();
uint16_t uniffi_zklink_sdk_checksum_method_fullexit_get_bytes();
uint16_t uniffi_zklink_sdk_checksum_method_fullexit_is_valid();
uint16_t uniffi_zklink_sdk_checksum_method_fullexit_json_str();
uint16_t uniffi_zklink_sdk_checksum_method_fullexit_to_zklink_tx();
uint16_t uniffi_zklink_sdk_checksum_method_fullexit_tx_hash();
uint16_t uniffi_zklink_sdk_checksum_method_funding_create_signed_tx();
uint16_t uniffi_zklink_sdk_checksum_method_funding_get_bytes();
uint16_t uniffi_zklink_sdk_checksum_method_funding_get_signature();
uint16_t uniffi_zklink_sdk_checksum_method_funding_is_signature_valid();
uint16_t uniffi_zklink_sdk_checksum_method_funding_is_valid();
uint16_t uniffi_zklink_sdk_checksum_method_funding_json_str();
uint16_t uniffi_zklink_sdk_checksum_method_funding_to_zklink_tx();
uint16_t uniffi_zklink_sdk_checksum_method_funding_tx_hash();
uint16_t uniffi_zklink_sdk_checksum_method_liquidation_create_signed_tx();
uint16_t uniffi_zklink_sdk_checksum_method_liquidation_get_bytes();
uint16_t uniffi_zklink_sdk_checksum_method_liquidation_get_signature();
uint16_t uniffi_zklink_sdk_checksum_method_liquidation_is_signature_valid();
uint16_t uniffi_zklink_sdk_checksum_method_liquidation_is_valid();
uint16_t uniffi_zklink_sdk_checksum_method_liquidation_json_str();
uint16_t uniffi_zklink_sdk_checksum_method_liquidation_to_zklink_tx();
uint16_t uniffi_zklink_sdk_checksum_method_liquidation_tx_hash();
uint16_t uniffi_zklink_sdk_checksum_method_order_create_signed_order();
uint16_t uniffi_zklink_sdk_checksum_method_order_get_bytes();
uint16_t uniffi_zklink_sdk_checksum_method_order_get_eth_sign_msg();
uint16_t uniffi_zklink_sdk_checksum_method_order_get_signature();
uint16_t uniffi_zklink_sdk_checksum_method_order_is_signature_valid();
uint16_t uniffi_zklink_sdk_checksum_method_order_is_valid();
uint16_t uniffi_zklink_sdk_checksum_method_order_json_str();
uint16_t uniffi_zklink_sdk_checksum_method_ordermatching_create_signed_tx();
uint16_t uniffi_zklink_sdk_checksum_method_ordermatching_get_bytes();
uint16_t uniffi_zklink_sdk_checksum_method_ordermatching_get_signature();
uint16_t uniffi_zklink_sdk_checksum_method_ordermatching_is_signature_valid();
uint16_t uniffi_zklink_sdk_checksum_method_ordermatching_is_valid();
uint16_t uniffi_zklink_sdk_checksum_method_ordermatching_json_str();
uint16_t uniffi_zklink_sdk_checksum_method_ordermatching_to_zklink_tx();
uint16_t uniffi_zklink_sdk_checksum_method_ordermatching_tx_hash();
uint16_t uniffi_zklink_sdk_checksum_method_signer_sign_auto_deleveraging();
uint16_t
uniffi_zklink_sdk_checksum_method_signer_sign_change_pubkey_with_create2data_auth();
uint16_t
uniffi_zklink_sdk_checksum_method_signer_sign_change_pubkey_with_eth_ecdsa_auth();
uint16_t
uniffi_zklink_sdk_checksum_method_signer_sign_change_pubkey_with_onchain_auth_data();
uint16_t uniffi_zklink_sdk_checksum_method_signer_sign_contract_matching();
uint16_t uniffi_zklink_sdk_checksum_method_signer_sign_forced_exit();
uint16_t uniffi_zklink_sdk_checksum_method_signer_sign_funding();
uint16_t uniffi_zklink_sdk_checksum_method_signer_sign_liquidation();
uint16_t uniffi_zklink_sdk_checksum_method_signer_sign_order_matching();
uint16_t uniffi_zklink_sdk_checksum_method_signer_sign_transfer();
uint16_t uniffi_zklink_sdk_checksum_method_signer_sign_withdraw();
uint16_t uniffi_zklink_sdk_checksum_method_starksigner_sign_message();
uint16_t uniffi_zklink_sdk_checksum_method_transfer_create_signed_tx();
uint16_t uniffi_zklink_sdk_checksum_method_transfer_eth_signature();
uint16_t uniffi_zklink_sdk_checksum_method_transfer_get_bytes();
uint16_t uniffi_zklink_sdk_checksum_method_transfer_get_eth_sign_msg();
uint16_t uniffi_zklink_sdk_checksum_method_transfer_get_signature();
uint16_t uniffi_zklink_sdk_checksum_method_transfer_is_signature_valid();
uint16_t uniffi_zklink_sdk_checksum_method_transfer_is_valid();
uint16_t uniffi_zklink_sdk_checksum_method_transfer_json_str();
uint16_t uniffi_zklink_sdk_checksum_method_transfer_to_zklink_tx();
uint16_t uniffi_zklink_sdk_checksum_method_transfer_tx_hash();
uint16_t uniffi_zklink_sdk_checksum_method_updateglobalvar_get_bytes();
uint16_t uniffi_zklink_sdk_checksum_method_updateglobalvar_is_valid();
uint16_t uniffi_zklink_sdk_checksum_method_updateglobalvar_json_str();
uint16_t uniffi_zklink_sdk_checksum_method_updateglobalvar_to_zklink_tx();
uint16_t uniffi_zklink_sdk_checksum_method_updateglobalvar_tx_hash();
uint16_t uniffi_zklink_sdk_checksum_method_withdraw_create_signed_tx();
uint16_t uniffi_zklink_sdk_checksum_method_withdraw_eth_signature();
uint16_t uniffi_zklink_sdk_checksum_method_withdraw_get_bytes();
uint16_t uniffi_zklink_sdk_checksum_method_withdraw_get_eth_sign_msg();
uint16_t uniffi_zklink_sdk_checksum_method_withdraw_get_signature();
uint16_t uniffi_zklink_sdk_checksum_method_withdraw_is_signature_valid();
uint16_t uniffi_zklink_sdk_checksum_method_withdraw_is_valid();
uint16_t uniffi_zklink_sdk_checksum_method_withdraw_json_str();
uint16_t uniffi_zklink_sdk_checksum_method_withdraw_to_zklink_tx();
uint16_t uniffi_zklink_sdk_checksum_method_withdraw_tx_hash();
uint16_t uniffi_zklink_sdk_checksum_method_zklinksigner_public_key();
uint16_t uniffi_zklink_sdk_checksum_method_zklinksigner_sign_musig();
uint16_t uniffi_zklink_sdk_checksum_constructor_autodeleveraging_new();
uint16_t uniffi_zklink_sdk_checksum_constructor_changepubkey_new();
uint16_t uniffi_zklink_sdk_checksum_constructor_contract_new();
uint16_t uniffi_zklink_sdk_checksum_constructor_contractmatching_new();
uint16_t uniffi_zklink_sdk_checksum_constructor_deposit_new();
uint16_t uniffi_zklink_sdk_checksum_constructor_ethsigner_new();
uint16_t uniffi_zklink_sdk_checksum_constructor_forcedexit_new();
uint16_t uniffi_zklink_sdk_checksum_constructor_fullexit_new();
uint16_t uniffi_zklink_sdk_checksum_constructor_funding_new();
uint16_t uniffi_zklink_sdk_checksum_constructor_liquidation_new();
uint16_t uniffi_zklink_sdk_checksum_constructor_order_new();
uint16_t uniffi_zklink_sdk_checksum_constructor_ordermatching_new();
uint16_t uniffi_zklink_sdk_checksum_constructor_signer_new();
uint16_t uniffi_zklink_sdk_checksum_constructor_starksigner_new();
uint16_t uniffi_zklink_sdk_checksum_constructor_starksigner_new_from_hex_str();
uint16_t uniffi_zklink_sdk_checksum_constructor_transfer_new();
uint16_t uniffi_zklink_sdk_checksum_constructor_typeddata_new();
uint16_t uniffi_zklink_sdk_checksum_constructor_updateglobalvar_new();
uint16_t uniffi_zklink_sdk_checksum_constructor_withdraw_new();
uint16_t uniffi_zklink_sdk_checksum_constructor_zklinksigner_new();
uint16_t uniffi_zklink_sdk_checksum_constructor_zklinksigner_new_from_bytes();
uint16_t
uniffi_zklink_sdk_checksum_constructor_zklinksigner_new_from_hex_eth_signer();
uint16_t
uniffi_zklink_sdk_checksum_constructor_zklinksigner_new_from_hex_stark_signer();
uint16_t uniffi_zklink_sdk_checksum_constructor_zklinksigner_new_from_seed();
uint32_t ffi_zklink_sdk_uniffi_contract_version();

#ifdef __cplusplus
}
#endif