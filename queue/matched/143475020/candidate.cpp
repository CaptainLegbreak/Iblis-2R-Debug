// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143475020;
struct Object_143475020
{
    virtual void* Slot0(int);
    char _unk0x08[0x10];
    int n18;                                // 0x18
};

// 0x0000000143475020
int sub_0000000143475020(Object_143475020* pArg1)
{
    int nLocal1 = pArg1->n18 - 1;
    pArg1->n18 = nLocal1;
    if (nLocal1 <= 0)
    {
        Object_143475020* pLocal2 = pArg1;
        void* pLocal3;
        if (pLocal2)
            pLocal3 = pLocal2->Slot0(1);
        else
            pLocal3 = nullptr;
    }
    return 0;
}
