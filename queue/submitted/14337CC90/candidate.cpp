// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14337CC90;
struct Object_14337CC90
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    void* p50;                          // 0x50
};

extern char g_00000001481A7CF0[];   // 0x00000001481A7CF0
namespace pmConstantBufferView { 
void pmConstantBufferView(void*);   // 0x00000001432E73F0
}
namespace pmPersistentName { 
void* pmPersistentName(void*);   // 0x0000000143321CA0
}

namespace pm_dx12 { namespace ConstantBufferView {
// 0x000000014337CC90
void* ConstantBufferView(Object_14337CC90* pArg1)
{
    pmConstantBufferView::pmConstantBufferView(pArg1);
    pArg1->p00 = g_00000001481A7CF0;
    __stosb((unsigned char*)(&pArg1->n10), 0, 16);
    pArg1->p20 = 0;
    pmPersistentName::pmPersistentName(&pArg1->n28);
    pArg1->p50 = 0;
    return pArg1;
}
}}
