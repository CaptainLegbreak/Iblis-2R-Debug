// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14337DC10;
struct Object_14337DC10
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};

extern char g_00000001481A7DD0[];   // 0x00000001481A7DD0
namespace pmSampler { 
void pmSampler(void*);   // 0x00000001432E7710
}
namespace pmPersistentName { 
void* pmPersistentName(void*);   // 0x0000000143321CA0
}

namespace pm_dx12 { namespace Sampler {
// 0x000000014337DC10
void* Sampler(Object_14337DC10* pArg1)
{
    pmSampler::pmSampler(pArg1);
    pArg1->p00 = g_00000001481A7DD0;
    __stosb((unsigned char*)(&pArg1->n10), 0, 16);
    pmPersistentName::pmPersistentName(&pArg1->n20);
    return pArg1;
}
}}
