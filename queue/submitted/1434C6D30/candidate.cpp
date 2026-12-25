// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C6D30;
struct Object_1434C6D30
{
    virtual void* Slot0(int);
};

char sub_00000001434C6D00(int);   // 0x00000001434C6D00

// 0x00000001434C6D30
void sub_00000001434C6D30(Object_1434C6D30** pArg1, Object_1434C6D30* pArg2, int* pArg3)
{
    if (sub_00000001434C6D00(*pArg3))
    {
        Object_1434C6D30* pLocal1 = *pArg1;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = pLocal1->Slot0(1);
        else
            pLocal2 = nullptr;
        *pArg1 = pArg2;
        if (!pArg2)
            *pArg3 = 7;
        return;
    }
    Object_1434C6D30* pLocal3 = pArg2;
    void* pLocal4;
    if (pLocal3)
    {
        pLocal4 = pLocal3->Slot0(1);
        return;
    }
    pLocal4 = nullptr;
}
