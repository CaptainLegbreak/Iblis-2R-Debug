// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14337CF10;
struct Object_14337CF10
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    void* p40;                          // 0x40
    int n48;                            // 0x48
};

extern char g_00000001481A7D20[];   // 0x00000001481A7D20
namespace pmDescriptorTable { 
void pmDescriptorTable(void*);   // 0x00000001432E7470
}

namespace pm_dx12 { namespace DescriptorTable {
// 0x000000014337CF10
void* DescriptorTable(Object_14337CF10* pArg1)
{
    pmDescriptorTable::pmDescriptorTable(pArg1);
    pArg1->p00 = g_00000001481A7D20;
    pArg1->p10 = 0;
    __stosb((unsigned char*)(&pArg1->n18), 0, 16);
    __stosb((unsigned char*)(&pArg1->n28), 0, 16);
    pArg1->n38 = 0;
    pArg1->p40 = 0;
    pArg1->n48 = 0;
    return pArg1;
}
}}
