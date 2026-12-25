// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417C01C0;
struct Object_1417C01C0_1;
struct Object_1417C01C0_2;
struct Object_1417C01C0_3;
struct Object_1417C01C0_4;
struct Object_1417C01C0_5;
struct Object_1417C01C0_6;
struct Object_1417C01C0_7;
struct Object_1417C01C0_8;
struct Object_1417CD090;
struct Object_1417CD090_1;
struct Object_1417CD090_2;
struct Object_1417C01C0_8
{
    char _unk0x00[0xC];
};
struct Object_1417C01C0_7
{
    void* _unk0x00[2];
};
struct Object_1417C01C0_6
{
    void* _unk0x00[2];
};
struct Object_1417C01C0_5
{
    char _unk0x00[0xC];
};
struct Object_1417C01C0_4
{
    void* _unk0x00[2];
};
struct Object_1417C01C0_3
{
    void* _unk0x00[2];
};
struct Object_1417C01C0_2
{
    void* _unk0x00[2];
};
struct Object_1417C01C0_1
{
    void* _unk0x00[2];
};
struct Object_1417CD090
{
    void* _unk0x00[2];
};
struct Object_1417CD090_2
{
    char _unk0x00[0xC];
};
struct Object_1417CD090_1
{
    char _unk0x00[0xC];
};
struct Object_1417C01C0
{
    char _unk0x00[0xC];
    Object_1417CD090_1 t0C;                 // 0x0C
    Object_1417CD090_2 t18;                 // 0x18
    Object_1417C01C0_5 t24;                 // 0x24
    Object_1417CD090_1 t30;                 // 0x30
    Object_1417CD090_2 t3C;                 // 0x3C
    Object_1417C01C0_8 t48;                 // 0x48
};

extern char g_0000000145FE5448[];   // 0x0000000145FE5448
void* sub_000000014046CED0(void*, void*, float);   // 0x000000014046CED0
void* sub_0000000141123290(void*, void*);   // 0x0000000141123290
void* sub_00000001417CD090(Object_1417CD090*, Object_1417CD090_1*, Object_1417CD090_2*);   // 0x00000001417CD090
void* sub_00000001417CD180(void*, void*, void*);   // 0x00000001417CD180

// 0x00000001417C01C0
void sub_00000001417C01C0(Object_1417C01C0* pArg1)
{
    Object_1417CD090_1 tLocal1;
    tLocal1 = pArg1->t0C;
    Object_1417CD090_2 tLocal2;
    tLocal2 = pArg1->t18;
    Object_1417CD090_1 tLocal3;
    Object_1417C01C0_1 tLocal4;
    tLocal3 = *(Object_1417CD090_1*)sub_00000001417CD180(&tLocal4, &tLocal1, &tLocal2);
    pArg1->t0C = tLocal3;
    Object_1417CD090_2 tLocal5;
    Object_1417CD090 tLocal6;
    tLocal5 = *(Object_1417CD090_2*)sub_00000001417CD090(&tLocal6, &tLocal1, &tLocal2);
    pArg1->t18 = tLocal5;
    tLocal1 = pArg1->t30;
    tLocal2 = pArg1->t3C;
    Object_1417CD090_1 tLocal7;
    Object_1417C01C0_2 tLocal8;
    tLocal7 = *(Object_1417CD090_1*)sub_00000001417CD180(&tLocal8, &tLocal1, &tLocal2);
    pArg1->t30 = tLocal7;
    Object_1417CD090_2 tLocal9;
    Object_1417CD090 tLocal10;
    tLocal9 = *(Object_1417CD090_2*)sub_00000001417CD090(&tLocal10, &tLocal1, &tLocal2);
    pArg1->t3C = tLocal9;
    Object_1417CD090_2 tLocal11;
    Object_1417C01C0_3 tLocal12;
    tLocal11 = *(Object_1417CD090_2*)sub_000000014046CED0(&tLocal12, g_0000000145FE5448, 0.01f);
    Object_1417CD090_1 tLocal13;
    Object_1417C01C0_4 tLocal14;
    tLocal13 = *(Object_1417CD090_1*)sub_0000000141123290(&tLocal14, &pArg1->t24);
    Object_1417C01C0_5 tLocal15;
    Object_1417CD090 tLocal16;
    tLocal15 = *(Object_1417C01C0_5*)sub_00000001417CD090(&tLocal16, &tLocal13, &tLocal11);
    pArg1->t24 = tLocal15;
    Object_1417CD090_2 tLocal17;
    Object_1417C01C0_6 tLocal18;
    tLocal17 = *(Object_1417CD090_2*)sub_000000014046CED0(&tLocal18, g_0000000145FE5448, 0.01f);
    Object_1417CD090_1 tLocal19;
    Object_1417C01C0_7 tLocal20;
    tLocal19 = *(Object_1417CD090_1*)sub_0000000141123290(&tLocal20, &pArg1->t48);
    Object_1417C01C0_8 tLocal21;
    Object_1417CD090 tLocal22;
    tLocal21 = *(Object_1417C01C0_8*)sub_00000001417CD090(&tLocal22, &tLocal19, &tLocal17);
    pArg1->t48 = tLocal21;
}
