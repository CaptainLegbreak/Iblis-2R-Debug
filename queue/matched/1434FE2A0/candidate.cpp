// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434FE2A0;
struct Object_1434FE2A0
{
    virtual void* Slot0(int);
    void* p08;                              // 0x08
    int n10;                                // 0x10
};

namespace IORefcount { void Release(Object_1434FE2A0* pArg1); }

// 0x00000001434FE2A0
void IORefcount::Release(Object_1434FE2A0* pArg1)
{
    void* next = pArg1->p08;
    int nLocal2 = pArg1->n10 - 1;
    pArg1->n10 = nLocal2;
    if (nLocal2 == 0)
    {
        Object_1434FE2A0* pLocal3 = pArg1;
        void* pLocal4;
        if (pLocal3)
            pLocal4 = pLocal3->Slot0(1);
        else
            pLocal4 = nullptr;
    }
    if (next)
        IORefcount::Release((Object_1434FE2A0*)next);
}
