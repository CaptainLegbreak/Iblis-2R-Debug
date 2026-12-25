// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341ADD0;
struct Object_14341ADD0_1;
struct Object_14341ADD0_1
{
    virtual void* Slot0(int);
};
struct Object_14341ADD0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x3C];
    Object_14341ADD0_1* p48;                // 0x48
};

// 0x000000014341ADD0
void sub_000000014341ADD0(Object_14341ADD0* pArg1)
{
    if (pArg1->n08 & 0x20)
    {
        Object_14341ADD0_1* pLocal1 = pArg1->p48;
        Object_14341ADD0_1* pLocal2 = pLocal1;
        void* pLocal3;
        if (pLocal2)
            pLocal3 = pLocal2->Slot0(1);
        else
            pLocal3 = nullptr;
        pArg1->p48 = nullptr;
    }
}
