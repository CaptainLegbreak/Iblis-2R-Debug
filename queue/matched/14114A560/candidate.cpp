// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14114A560;
struct Object_14114A560
{
    int n00;                                // 0x00
    char _unk0x04[0xD4];
    void* pD8;                              // 0xD8
};

void* sub_000000014102CF90();   // 0x000000014102CF90
void* sub_000000014102E3D0(void*, void*, unsigned char);   // 0x000000014102E3D0
void sub_000000014114A690(void*, void*, void*);   // 0x000000014114A690
void* sub_00000001413ADB90();   // 0x00000001413ADB90

// 0x000000014114A560
void sub_000000014114A560(void* pArg1, Object_14114A560* pArg2, void* pArg3)
{
    sub_000000014114A690(pArg1, pArg2->pD8, pArg3);
    if (pArg2->n00 == 0)
    {
        void* pLocal1 = sub_000000014102CF90();
        void* pLocal2 = sub_000000014102E3D0(pLocal1, pArg2, 6);
        if (pLocal2 != sub_00000001413ADB90())
            sub_000000014114A690(pArg1, pLocal2, pArg3);
        pLocal2 = sub_000000014102E3D0(pLocal1, pArg2, 5);
        if (pLocal2 != sub_00000001413ADB90())
            sub_000000014114A690(pArg1, pLocal2, pArg3);
        pLocal2 = sub_000000014102E3D0(pLocal1, pArg2, 7);
        if (pLocal2 != sub_00000001413ADB90())
            sub_000000014114A690(pArg1, pLocal2, pArg3);
        pLocal2 = sub_000000014102E3D0(pLocal1, pArg2, 0);
        if (pLocal2 != sub_00000001413ADB90())
            sub_000000014114A690(pArg1, pLocal2, pArg3);
    }
}
