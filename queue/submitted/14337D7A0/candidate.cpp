// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14337D7A0;
struct Object_14337D7A0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    void* p20;                          // 0x20
    char _unk0x28[0xC];
    int n34;                            // 0x34
    void* p38;                          // 0x38
};

extern char g_00000001481A7D70[];   // 0x00000001481A7D70
namespace pmRenderTargetView { 
void pmRenderTargetView(void*);   // 0x00000001432E7690
}

namespace pm_dx12 { namespace RenderTargetView {
// 0x000000014337D7A0
void* RenderTargetView(Object_14337D7A0* pArg1)
{
    pmRenderTargetView::pmRenderTargetView(pArg1);
    pArg1->p00 = g_00000001481A7D70;
    __stosb((unsigned char*)(&pArg1->n10), 0, 16);
    pArg1->p20 = 0;
    pArg1->n34 = 0;
    pArg1->p38 = 0;
    return pArg1;
}
}}
