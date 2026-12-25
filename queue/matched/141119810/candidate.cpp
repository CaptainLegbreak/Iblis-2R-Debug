// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140534BF0_2;
struct Object_141078270;
struct Object_141078270_1;
struct Object_141078270_2;
struct Object_141119810;
struct Object_141119810_1;
struct Object_141119810_1
{
    char _unk0x00[0x10];
};
struct Object_141119810
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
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

extern char g_0000000145E039C0[];   // 0x0000000145E039C0
extern char g_0000000145E039D0[];   // 0x0000000145E039D0
extern char g_0000000145E039E0[];   // 0x0000000145E039E0
void* sub_0000000140534BF0(Object_140534BF0_2*, void*, float);   // 0x0000000140534BF0
void* sub_0000000141078270(Object_141078270*, Object_141078270_1*, Object_141078270_2*);   // 0x0000000141078270

// 0x0000000141119810
void* sub_0000000141119810(Object_141119810_1* pArg1, Object_141119810* pArg2)
{
    Object_141078270_2 tLocal1;
    Object_140534BF0_2 tLocal2;
    tLocal1 = *(Object_141078270_2*)sub_0000000140534BF0(&tLocal2, g_0000000145E039C0, pArg2->f00);
    Object_141078270_1 tLocal3;
    Object_140534BF0_2 tLocal4;
    tLocal3 = *(Object_141078270_1*)sub_0000000140534BF0(&tLocal4, g_0000000145E039D0, pArg2->f04);
    Object_141078270_2 tLocal5;
    Object_140534BF0_2 tLocal6;
    tLocal5 = *(Object_141078270_2*)sub_0000000140534BF0(&tLocal6, g_0000000145E039E0, pArg2->f08);
    Object_141078270_1 tLocal7;
    Object_141078270 tLocal8;
    tLocal7 = *(Object_141078270_1*)sub_0000000141078270(&tLocal8, &tLocal3, &tLocal1);
    Object_141119810_1 tLocal9;
    Object_141078270 tLocal10;
    tLocal9 = *(Object_141119810_1*)sub_0000000141078270(&tLocal10, &tLocal7, &tLocal5);
    *pArg1 = tLocal9;
    return pArg1;
}
