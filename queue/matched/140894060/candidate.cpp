// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140894060;
struct Object_140894060_1;
struct Object_140894060_1
{
    char _unk0x00[0x10];
};
struct Object_140894060
{
    char _unk0x00[0x140];
    Object_140894060_1 t140;                // 0x140
    char _unk0x150[0x8];
    int n158;                               // 0x158
    int n15C;                               // 0x15C
    Object_140894060_1 t160;                // 0x160
    Object_140894060_1 t170;                // 0x170
    Object_140894060_1 t180;                // 0x180
    char _unk0x190[0x4];
    int n194;                               // 0x194
};

void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void sub_00000001403667D0(void*, int, int);   // 0x00000001403667D0

// 0x0000000140894060
void sub_0000000140894060(Object_140894060* pArg1, int nArg2)
{
    int nLocal1 = 100;
    int nLocal2 = 0;
    pArg1->n194 = *(int*)sub_0000000140352A80(&nArg2, &nLocal2, &nLocal1);
    sub_00000001403667D0(pArg1, pArg1->n194, 100);
    if (pArg1->n194 < pArg1->n15C)
    {
        pArg1->t140 = pArg1->t180;
        return;
    }
    if (pArg1->n194 < pArg1->n158)
    {
        pArg1->t140 = pArg1->t170;
        return;
    }
    pArg1->t140 = pArg1->t160;
}
