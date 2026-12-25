// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442F0540)(void*, void*);
struct Object_1442F0540;
struct Object_1442F0540_1;
struct Object_1442F0540_2;
struct Object_1442F0540_2
{
    char _unk0x00[0x38];
};
struct Object_1442F0540_1
{
    char _unk0x00[0x58];
};
struct Object_1442F0540
{
    char _unk0x00[0x748];
    Object_1442F0540_1 at748[1];            // 0x748
    char _unk0x7A0[0x1140];
    Object_1442F0540_2 at18E0[1];           // 0x18E0
    char _unk0x1918[0x668];
    unsigned char* p1F80;                   // 0x1F80
    char _unk0x1F88[0x6800];
    Fn_1442F0540 p8788;                     // 0x8788
};

// 0x00000001442F0540
void sub_00000001442F0540(Object_1442F0540* pArg1)
{
    int nLocal1 = *pArg1->p1F80 != 4 && *pArg1->p1F80 != 9 ? 1 : 0;
    for (int nLocal2 = 0; nLocal2 < 16; ++nLocal2)
    {
        pArg1->p8788(&pArg1->at748[nLocal2], &pArg1->at18E0[nLocal2]);
    }
    if (nLocal1 != 0)
        pArg1->p8788(&pArg1->at748[24], &pArg1->at18E0[24]);
}
