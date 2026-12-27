// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

struct Object_140B807F0;
struct Object_140B807F0
{
    char _unk0x00[0x10];
    Object_140B807F0* p10;                  // 0x10
};

void sub_0000000140B659A0(void*, void*);   // 0x0000000140B659A0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B807F0
void sub_0000000140B807F0(Object_140B807F0** pptVertexFirst)
{
#line 290 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgVer.cpp"
    D2_HALT_ASSERT(pptVertexFirst);
    if (!*pptVertexFirst)
        return;
    Object_140B807F0* pLocal1 = (*pptVertexFirst)->p10;
    Object_140B807F0* pLocal2 = nullptr;
    if (pLocal1)
    {
        do
        {
            pLocal2 = pLocal1;
            pLocal1 = pLocal1->p10;
            void* pLocal3 = sub_0000000141A00380();
            sub_0000000140B659A0(pLocal3, pLocal2);
            if (pLocal1 == *pptVertexFirst)
            {
                void* pLocal4 = sub_0000000141A00380();
                sub_0000000140B659A0(pLocal4, pLocal1);
                break;
            }
        } while (pLocal1);
    }
    if (!pLocal1)
    {
        void* pLocal5 = sub_0000000141A00380();
        Object_140B807F0* pLocal6 = *pptVertexFirst;
        sub_0000000140B659A0(pLocal5, pLocal6);
    }
    *pptVertexFirst = nullptr;
}
