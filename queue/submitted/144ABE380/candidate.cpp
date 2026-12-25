// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_144ABE950;

extern void* s_sinkRegistryMap;   // 0x000000014B896D30
extern unsigned int s_logId;   // 0x000000014B896D38
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144ABE950(Object_144ABE950*, int);   // 0x0000000144ABE950
void* sub_0000000144ABF6E0(void*, void*);   // 0x0000000144ABF6E0

// 0x0000000144ABE380
int sub_0000000144ABE380(int nArg1)
{
#line 213 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\log\\sink_registry.cpp"
    D2_ASSERT(s_sinkRegistryMap);
    ++s_logId;
#line 217 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\log\\sink_registry.cpp"
    D2_ASSERT(s_logId > 0);
    Object_144ABE950* pLocal1 = (Object_144ABE950*)operator new(32);
    *(void**)sub_0000000144ABF6E0(s_sinkRegistryMap, &s_logId) = pLocal1 ? sub_0000000144ABE950(pLocal1, nArg1) : nullptr;
    return s_logId;
}
