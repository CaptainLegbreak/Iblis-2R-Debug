// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1443D0290)(void*, void*, int);
struct Object_1443D0290;
struct Object_1443D0290_1;
struct Object_1443D0290_1
{
    short* p00;                             // 0x00
    short* p08;                             // 0x08
    char _unk0x10[0x48];
};
struct Object_1443D0290
{
    char _unk0x00[0x748];
    Object_1443D0290_1 at748[1];            // 0x748
    char _unk0x7A0[0x17E0];
    unsigned char* p1F80;                   // 0x1F80
    char _unk0x1F88[0x67F0];
    Fn_1443D0290 p8778;                     // 0x8778
    Fn_1443D0290 p8780;                     // 0x8780
};

void sub_00000001443D0220(void*);   // 0x00000001443D0220

// 0x00000001443D0290
void sub_00000001443D0290(Object_1443D0290* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 16; nLocal1 += 2)
    {
        pArg1->p8778(&pArg1->at748[nLocal1].p00[0], &pArg1->at748[nLocal1].p08[0], 32);
    }
    if (*pArg1->p1F80 != 9)
        sub_00000001443D0220(pArg1);
    nLocal1 = 16;
    for (; nLocal1 < 24; nLocal1 += 2)
    {
        pArg1->p8778(&pArg1->at748[nLocal1].p00[0], &pArg1->at748[nLocal1].p08[0], 16);
    }
    if (*pArg1->p1F80 != 9)
        pArg1->p8780(&pArg1->at748[24].p00[0], &pArg1->at748[24].p08[0], 8);
}
