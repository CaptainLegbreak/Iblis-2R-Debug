// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    AF_INET6 = 23,
};
struct Object_144B3B460;
struct Object_144B3B460_1;
struct Object_144B3B460_1
{
    char _unk0x00[0x90];
};
struct Object_144B3B460
{
    unsigned short ss_family;               // 0x00
    short n02;                              // 0x02
};

int sub_0000000143B01040(void*, void*, void*, void*, void*);   // 0x0000000143B01040
extern "C" __declspec(dllimport) int WSAAddressToStringW(void*, int, int, void*, void*);

// 0x0000000144B3B460
bool sub_0000000144B3B460(Object_144B3B460* addressStorage, void* outStr, void* outStrSize)
{
#line 173 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\network\\network_impl\\default\\platform_winsock\\socket_platform_dependent_winsock.cpp"
    D2_ASSERT(addressStorage);
#line 174 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\network\\network_impl\\default\\platform_winsock\\socket_platform_dependent_winsock.cpp"
    D2_ASSERT(outStr);
#line 175 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\network\\network_impl\\default\\platform_winsock\\socket_platform_dependent_winsock.cpp"
    D2_ASSERT(outStrSize > 0);
    int nLocal1 = 0;
    if (addressStorage->ss_family == 2)
    {
        Object_144B3B460* pLocal2 = addressStorage;
        pLocal2->n02 = 0;
        nLocal1 = 16;
    }
    else
    {
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\network\\network_impl\\default\\platform_winsock\\socket_platform_dependent_winsock.cpp"
        D2_ASSERT(addressStorage->ss_family == AF_INET6);
        Object_144B3B460* pLocal3 = addressStorage;
        pLocal3->n02 = 0;
        nLocal1 = 28;
    }
    Object_144B3B460* pLocal4 = addressStorage;
    int nLocal5 = 66;
    Object_144B3B460_1 tLocal6;
    if (WSAAddressToStringW(pLocal4, nLocal1, 0, &tLocal6, &nLocal5))
        return false;
    void* pLocal7 = (void*)(unsigned long long)(unsigned int)(nLocal5 - 1);
    void* pLocal8 = nullptr;
    return !sub_0000000143B01040(&pLocal8, outStr, outStrSize, &tLocal6, pLocal7);
}
