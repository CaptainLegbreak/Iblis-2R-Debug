// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453DD0B0;
struct Object_1453DD0B0_1;
struct Object_1453DD0B0_2;
struct Object_1453DD0B0_3;
struct Object_1453DD0B0_3
{
    virtual void* Slot0(int);
};
struct Object_1453DD0B0_2
{
    virtual void* Slot0(int);
};
struct Object_1453DD0B0_1
{
    virtual void* Slot0(int);
};
struct Object_1453DD0B0
{
    char _unk0x00[0x38];
    Object_1453DD0B0_1* p38;                // 0x38
    Object_1453DD0B0_2* p40;                // 0x40
    Object_1453DD0B0_3* p48;                // 0x48
};

extern Object_1453DD0B0* g_000000014B89C968;   // 0x000000014B89C968

// 0x00000001453DD0B0
void sub_00000001453DD0B0(Object_1453DD0B0* pArg1)
{
    if (pArg1 != g_000000014B89C968)
    {
        Object_1453DD0B0_1* pLocal1 = pArg1->p38;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = pLocal1->Slot0(1);
        else
            pLocal2 = nullptr;
        Object_1453DD0B0_2* pLocal3 = pArg1->p40;
        void* pLocal4;
        if (pLocal3)
            pLocal4 = pLocal3->Slot0(1);
        else
            pLocal4 = nullptr;
        Object_1453DD0B0_3* pLocal5 = pArg1->p48;
        void* pLocal6;
        if (pLocal5)
        {
            pLocal6 = pLocal5->Slot0(1);
            return;
        }
        pLocal6 = nullptr;
    }
}
