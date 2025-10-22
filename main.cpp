#include <errno.h>
#include <unistd.h>

#include <vector>

#include "zklink.h"

const std::string YOUR_SEED =
    "0x9a25f8125f7978062876c4fdc7b1f3106020074132e204d16a3b5f20dc49d31908aea2aa"
    "856e0f683feb5ab210c1429464f3f13576372bae9768e33d5ff7226b1b";

int main(int argc, char** argv) {
  printf("zklink cpp demo, start...\n");
  std::string msg = "";
  std::string pubkey = "";
  std::string signature = "";
  int r = -1;
  std::vector<uint8_t> seed(YOUR_SEED.begin(), YOUR_SEED.end());
  r = zklink_get_L2_pubkey(seed, msg, pubkey);
  if (r != 0) {
    printf("zklink_get_L2_pubkey failed, r=%d\n", r);
    return -1;
  }
  printf("pubkey: %s\n", pubkey.c_str());
  r = zklink_sign_transfer(seed, msg, signature);
  if (r != 0) {
    printf("zklink_sign_transfer failed, r=%d\n", r);
    return -1;
  }
  printf("signature: %s\n", signature.c_str());
  printf("zklink cpp demo, end...\n");
  return 0;
}
