// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E6DBD0;
struct Object_142E6DBD0_1;
struct Object_142E6DBD0_10;
struct Object_142E6DBD0_11;
struct Object_142E6DBD0_12;
struct Object_142E6DBD0_13;
struct Object_142E6DBD0_2;
struct Object_142E6DBD0_3;
struct Object_142E6DBD0_4;
struct Object_142E6DBD0_5;
struct Object_142E6DBD0_6;
struct Object_142E6DBD0_7;
struct Object_142E6DBD0_8;
struct Object_142E6DBD0_9;
struct Object_142E6DBD0_13
{
    void* _unk0x00[2];
};
struct Object_142E6DBD0_12
{
    char _unk0x00[0xC];
};
struct Object_142E6DBD0_11
{
    void* _unk0x00[2];
};
struct Object_142E6DBD0_10
{
    char _unk0x00[0xC];
};
struct Object_142E6DBD0_9
{
    void* _unk0x00[2];
};
struct Object_142E6DBD0_8
{
    char _unk0x00[0xC];
};
struct Object_142E6DBD0_7
{
    void* _unk0x00[2];
};
struct Object_142E6DBD0_6
{
    char _unk0x00[0xC];
};
struct Object_142E6DBD0_5
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_142E6DBD0_4
{
    void* _unk0x00[2];
};
struct Object_142E6DBD0_3
{
    char _unk0x00[0xC];
};
struct Object_142E6DBD0_2
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x1B];
    unsigned char n12C;                     // 0x12C
    char _unk0x12D[0x44];
    unsigned char n171;                     // 0x171
};
struct Object_142E6DBD0_1
{
    void* _unk0x00[2];
};
struct Object_142E6DBD0
{
    char _unk0x00[0xC];
};

extern char g_0000000147A98080[];   // 0x0000000147A98080
extern char g_0000000147A98090[];   // 0x0000000147A98090
extern char g_0000000147A980A0[];   // 0x0000000147A980A0
void* sub_0000000140534DF0(void*, void*, void*);   // 0x0000000140534DF0
void* sub_00000001408A61C0(void*, void*);   // 0x00000001408A61C0
void* sub_00000001411104E0(void*, float, void*);   // 0x00000001411104E0

// 0x0000000142E6DBD0
void sub_0000000142E6DBD0(Object_142E6DBD0_2* pArg1, Object_142E6DBD0_5* pArg2)
{
    Object_142E6DBD0 tLocal1;
    Object_142E6DBD0_1 tLocal2;
    tLocal1 = *(Object_142E6DBD0*)sub_0000000140534DF0(&tLocal2, &pArg1->n12C, g_0000000147A98080);
    Object_142E6DBD0_3 tLocal3;
    Object_142E6DBD0_4 tLocal4;
    tLocal3 = *(Object_142E6DBD0_3*)sub_00000001411104E0(&tLocal4, pArg2->f00, &tLocal1);
    sub_00000001408A61C0(&pArg1->n110, &tLocal3);
    Object_142E6DBD0_6 tLocal5;
    Object_142E6DBD0_7 tLocal6;
    tLocal5 = *(Object_142E6DBD0_6*)sub_0000000140534DF0(&tLocal6, &pArg1->n12C, g_0000000147A98090);
    Object_142E6DBD0_8 tLocal7;
    Object_142E6DBD0_9 tLocal8;
    tLocal7 = *(Object_142E6DBD0_8*)sub_00000001411104E0(&tLocal8, pArg2->f04, &tLocal5);
    sub_00000001408A61C0(&pArg1->n110, &tLocal7);
    Object_142E6DBD0_10 tLocal9;
    Object_142E6DBD0_11 tLocal10;
    tLocal9 = *(Object_142E6DBD0_10*)sub_0000000140534DF0(&tLocal10, &pArg1->n12C, g_0000000147A980A0);
    Object_142E6DBD0_12 tLocal11;
    Object_142E6DBD0_13 tLocal12;
    tLocal11 = *(Object_142E6DBD0_12*)sub_00000001411104E0(&tLocal12, pArg2->f08, &tLocal9);
    sub_00000001408A61C0(&pArg1->n110, &tLocal11);
    pArg1->n171 = 1;
}
