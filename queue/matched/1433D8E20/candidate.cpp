// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433D8E20;
struct Object_1433D8E20
{
    char _unk0x00[0x8];
    short n08;                              // 0x08
    char _unk0x0A[0x36];
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void sub_00000001433DBE00(void*, void*, char);   // 0x00000001433DBE00

// 0x00000001433D8E20
void sub_00000001433D8E20(void* pArg1, void* pArg2)
{
    Object_1433D8E20 tLocal1;
    sub_0000000140C5D660(&tLocal1);
    sub_00000001433DBE00(&tLocal1, pArg1, 0);
    sub_00000001433DBE00(pArg1, pArg2, 0);
    sub_00000001433DBE00(pArg2, &tLocal1, 0);
    tLocal1.n08 = 2;
    sub_00000001433DA3A0(&tLocal1);
}
