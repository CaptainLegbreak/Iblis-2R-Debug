// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144473A40)(void*, void*);
struct Object_144473A40;
struct Object_144473A40_1;
struct Object_144473A40_2;
struct Object_144473A40_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_144473A40_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_144473A40
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
};

extern Fn_144473A40 g_000000014B8A0EB0;   // 0x000000014B8A0EB0
void sub_0000000144476BC0(void*, void*);   // 0x0000000144476BC0

// 0x0000000144473A40
void* sub_0000000144473A40(Object_144473A40* pArg1, Object_144473A40_1* pArg2, Object_144473A40_2* pArg3, int nArg4)
{
    if (pArg1->n364 << 3 != pArg2->n00 || pArg1->n35C << 3 != pArg2->n04)
    {
        if (nArg4 != 0 && pArg2->n00 <= pArg3->n00 << 1 && pArg2->n04 <= pArg3->n04 << 1)
            g_000000014B8A0EB0(pArg2, pArg3);
        else
            sub_0000000144476BC0(pArg2, pArg3);
        return pArg3;
    }
    else
        return pArg2;
}
