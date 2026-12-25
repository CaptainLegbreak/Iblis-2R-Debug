// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1443CF9B0)(void*, void*, int);
struct Object_1443CF9B0;
struct Object_1443CF9B0_1;
struct Object_1443CF9B0_1
{
    short* p00;                             // 0x00
    short* p08;                             // 0x08
    char _unk0x10[0x48];
};
struct Object_1443CF9B0
{
    char _unk0x00[0x748];
    Object_1443CF9B0_1 at748[1];            // 0x748
    char _unk0x7A0[0x7FD8];
    Fn_1443CF9B0 p8778;                     // 0x8778
};

// 0x00000001443CF9B0
void sub_00000001443CF9B0(Object_1443CF9B0* pArg1)
{
    for (int nLocal1 = 16; nLocal1 < 24; nLocal1 += 2)
    {
        pArg1->p8778(&pArg1->at748[nLocal1].p00[0], &pArg1->at748[nLocal1].p08[0], 16);
    }
}
