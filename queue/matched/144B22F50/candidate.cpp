// 0x0000000144B22F50  package_cache\bgs-sdk\6.3.1\src\low\ssl\ssl_impl\schannel\schannel.cpp
// bgs-sdk 6.3.1 (Battle.net): the SChannel SSL singleton (0x143BF6D78), asserted to exist. Same shape as the
// RPC system's getter 0x1417F8900.
#include "D2Assert.h"

struct SChannelSsl;

extern SChannelSsl* s_instance;   // 0x000000014B8970A0

// 0x0000000144B22F50
SChannelSsl* sub_0000000144B22F50()
{
#line 72 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel.cpp"
    D2_ASSERT(s_instance);
    return s_instance;
}
