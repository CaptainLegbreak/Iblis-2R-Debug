// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140534BF0_2;
struct Object_141078270;
struct Object_141078270_1;
struct Object_141078270_2;
struct Object_142E6E010;
struct Object_142E6E010_1;
struct Object_142E6E010
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_142E6E010_1
{
    char _unk0x00[0x12C];
    Object_142E6E010 t12C;                  // 0x12C
    char _unk0x13C[0x35];
    unsigned char n171;                     // 0x171
};
#pragma pack(pop)
struct Object_140534BF0_2
{
    void* _unk0x00[2];
};
struct Object_141078270
{
    void* _unk0x00[2];
};
struct Object_141078270_2
{
    char _unk0x00[0x10];
};
struct Object_141078270_1
{
    char _unk0x00[0x10];
};

extern char g_0000000147A98080[];   // 0x0000000147A98080
extern char g_0000000147A98090[];   // 0x0000000147A98090
void* sub_0000000140534BF0(Object_140534BF0_2*, void*, float);   // 0x0000000140534BF0
void* sub_0000000141078270(Object_141078270*, Object_141078270_1*, Object_141078270_2*);   // 0x0000000141078270

// 0x0000000142E6E010
void sub_0000000142E6E010(Object_142E6E010_1* pArg1, float fArg2, float fArg3)
{
    if (-1.5707964f > fArg3)
        fArg3 = -1.5707964f;
    else if (fArg3 > 1.5707964f)
        fArg3 = 1.5707964f;
    Object_141078270_1 tLocal1;
    Object_140534BF0_2 tLocal2;
    tLocal1 = *(Object_141078270_1*)sub_0000000140534BF0(&tLocal2, g_0000000147A98090, fArg2);
    Object_141078270_2 tLocal3;
    Object_140534BF0_2 tLocal4;
    tLocal3 = *(Object_141078270_2*)sub_0000000140534BF0(&tLocal4, g_0000000147A98080, fArg3);
    Object_142E6E010 tLocal5;
    Object_141078270 tLocal6;
    tLocal5 = *(Object_142E6E010*)sub_0000000141078270(&tLocal6, &tLocal1, &tLocal3);
    pArg1->t12C = tLocal5;
    pArg1->n171 = 1;
}
