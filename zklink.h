#pragma once

#include <cstdint>
#include <string>

int zklink_get_L2_pubkey(std::vector<uint8_t>& seed, std::string& msg,
                         std::string& pubkey);

int zklink_sign_transfer(const std::vector<uint8_t>& seed, std::string& msg,
                         std::string& signature);