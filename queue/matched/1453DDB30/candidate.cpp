// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453DDB30;
struct Object_1453DDB30_1;
struct Object_1453DDB30_2;
struct Object_1453DDB30_2
{
    virtual void* Slot0(int);
};
struct Object_1453DDB30_1
{
    virtual void* Slot0(int);
};
struct Object_1453DDB30
{
    char _unk0x00[0x38];
    Object_1453DDB30_1* p38;                // 0x38
    Object_1453DDB30_2* p40;                // 0x40
};

extern Object_1453DDB30* g_000000014B89C970;   // 0x000000014B89C970

// 0x00000001453DDB30
void sub_00000001453DDB30(Object_1453DDB30* pArg1)
{
    if (pArg1 != g_000000014B89C970)
    {
        Object_1453DDB30_1* pLocal1 = pArg1->p38;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = pLocal1->Slot0(1);
        else
            pLocal2 = nullptr;
        Object_1453DDB30_2* pLocal3 = pArg1->p40;
        void* pLocal4;
        if (pLocal3)
        {
            pLocal4 = pLocal3->Slot0(1);
            return;
        }
        pLocal4 = nullptr;
    }
}
