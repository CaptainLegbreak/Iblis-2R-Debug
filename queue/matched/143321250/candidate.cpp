// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143321250;
struct Object_143321250
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
    char _unk0x3A[0x2];
    int n3C;                            // 0x3C
};

extern char g_00000001481A17F0[];   // 0x00000001481A17F0
namespace pmRenderTargetView { 
void pmRenderTargetView(void*);   // 0x00000001432E7690
}

// 0x0000000143321250
void* sub_0000000143321250(Object_143321250* pArg1)
{
    pmRenderTargetView::pmRenderTargetView(pArg1);
    pArg1->p00 = g_00000001481A17F0;
    pArg1->p10 = 0;
    __stosb((unsigned char*)(&pArg1->n18), 0, 16);
    __stosb((unsigned char*)(&pArg1->n28), 0, 16);
    pArg1->n38 = 136;
    pArg1->n39 = 0;
    pArg1->n3C = 0;
    return pArg1;
}
