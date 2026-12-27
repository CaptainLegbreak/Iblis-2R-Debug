// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

namespace pmD3DX12Residency { struct ManagedObject; }
struct Object_14337E040;
struct Object_14337E040
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x3];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3F];
    void* p68;                              // 0x68
};

extern char g_00000001481A7E10[];   // 0x00000001481A7E10
namespace pmTexture { 
void pmTexture(void*);   // 0x00000001432E77D0
}
void* sub_000000014337D240(pmD3DX12Residency::ManagedObject*);   // 0x000000014337D240

// 0x000000014337E040
void* sub_000000014337E040(Object_14337E040* pArg1)
{
    pmTexture::pmTexture(pArg1);
    pArg1->p00 = g_00000001481A7E10;
    pArg1->p10 = 0;
    __stosb((unsigned char*)(&pArg1->n18), 0, 12);
    pArg1->n24 = 0;
    sub_000000014337D240((pmD3DX12Residency::ManagedObject*)(&pArg1->n28));
    pArg1->p68 = 0;
    return pArg1;
}
