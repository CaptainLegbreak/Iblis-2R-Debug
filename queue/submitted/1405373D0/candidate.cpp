// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405373D0;
struct Object_1405373D0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

extern Object_1405373D0 g_0000000149965C60[];   // 0x0000000149965C60
extern void* g_0000000149DC72E0[];   // 0x0000000149DC72E0
void* sub_00000001416CC800();   // 0x00000001416CC800
void sub_00000001436EDD70(void*, void*, int);   // 0x00000001436EDD70
void sub_00000001436F0680(void*);   // 0x00000001436F0680

// 0x00000001405373D0
void sub_00000001405373D0()
{
    void* pLocal1 = sub_00000001416CC800();
    sub_00000001436EDD70(pLocal1, nullptr, 0);
    for (int nLocal2 = 0; nLocal2 < 10; ++nLocal2)
    {
        Object_1405373D0* pLocal3 = &g_0000000149965C60[nLocal2];
        if (pLocal3->p10)
        {
            sub_00000001436F0680(pLocal3->p10);
            pLocal3->p10 = nullptr;
        }
    }
    for (int nLocal4 = 0; nLocal4 < 10; ++nLocal4)
    {
        if (g_0000000149DC72E0[nLocal4])
        {
            sub_00000001436F0680(g_0000000149DC72E0[nLocal4]);
            g_0000000149DC72E0[nLocal4] = nullptr;
        }
    }
}
