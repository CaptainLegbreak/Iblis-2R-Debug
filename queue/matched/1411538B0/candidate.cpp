// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141152EB0_Arg1;
struct Object_141152EB0_Arg2;
struct Object_141153000_Arg1;
struct Object_141153000_Arg2;
struct Object_141153110_Arg1;
struct Object_141153110_Arg2;
struct Object_141153220_Arg1;
struct Object_141153220_Arg2;
struct Object_1411537A0_Arg1;
struct Object_1411537A0_Arg2;
struct Object_1411538B0;
struct Object_1411538B0_1;
struct Object_1411538B0_2;
struct Object_1411538B0_3;
struct Object_1411538B0_4;
struct Object_1411537A0_Arg2
{
    char _unk0x00[0xC];
};
struct Object_1411537A0_Arg1
{
    char _unk0x00[0x40];
};
struct Object_141153220_Arg2
{
    char _unk0x00[0xC];
};
struct Object_141153220_Arg1
{
    char _unk0x00[0x40];
};
struct Object_141153110_Arg2
{
    char _unk0x00[0xC];
};
struct Object_141153110_Arg1
{
    char _unk0x00[0x40];
};
struct Object_141153000_Arg2
{
    char _unk0x00[0xC];
};
struct Object_141153000_Arg1
{
    char _unk0x00[0x40];
};
struct Object_141152EB0_Arg2
{
    char _unk0x00[0xC];
};
struct Object_141152EB0_Arg1
{
    char _unk0x00[0x40];
};
struct Object_1411538B0_4
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1411538B0_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1411538B0_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1411538B0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1411538B0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

extern int g_000000014ADD2A18;   // 0x000000014ADD2A18
void sub_0000000141152EB0(Object_141152EB0_Arg1, Object_141152EB0_Arg2);   // 0x0000000141152EB0
void sub_0000000141153000(Object_141153000_Arg1, Object_141153000_Arg2);   // 0x0000000141153000
void sub_0000000141153110(Object_141153110_Arg1, Object_141153110_Arg2);   // 0x0000000141153110
void sub_0000000141153220(Object_141153220_Arg1, Object_141153220_Arg2);   // 0x0000000141153220
void sub_00000001411537A0(Object_1411537A0_Arg1, Object_1411537A0_Arg2);   // 0x00000001411537A0
int sub_0000000141388420(int, int);   // 0x0000000141388420

// 0x00000001411538B0
void sub_00000001411538B0(int nArg1, void* pArg2)
{
    switch (nArg1)
    {
    case 0:
        if (sub_0000000141388420(g_000000014ADD2A18, 1))
        {
            Object_1411538B0 tLocal1;
            tLocal1.f00 = 0.0f;
            tLocal1.f04 = 1.0f;
            tLocal1.f08 = 0.0f;
            sub_0000000141152EB0(*(Object_141152EB0_Arg1*)pArg2, *(Object_141152EB0_Arg2*)(&tLocal1));
        }
        break;
    case 1:
        if (sub_0000000141388420(g_000000014ADD2A18, 2))
        {
            Object_1411538B0_1 tLocal2;
            tLocal2.f00 = 1.0f;
            tLocal2.f04 = 0.0f;
            tLocal2.f08 = 0.0f;
            sub_0000000141153000(*(Object_141153000_Arg1*)pArg2, *(Object_141153000_Arg2*)(&tLocal2));
        }
        break;
    case 2:
        if (sub_0000000141388420(g_000000014ADD2A18, 4))
        {
            Object_1411538B0_2 tLocal3;
            tLocal3.f00 = 0.0f;
            tLocal3.f04 = 0.0f;
            tLocal3.f08 = 1.0f;
            sub_0000000141153110(*(Object_141153110_Arg1*)pArg2, *(Object_141153110_Arg2*)(&tLocal3));
        }
        break;
    case 3:
        if (sub_0000000141388420(g_000000014ADD2A18, 8))
        {
            Object_1411538B0_3 tLocal4;
            tLocal4.f00 = 1.0f;
            tLocal4.f04 = 0.0f;
            tLocal4.f08 = 1.0f;
            sub_0000000141153220(*(Object_141153220_Arg1*)pArg2, *(Object_141153220_Arg2*)(&tLocal4));
        }
        break;
    case 4:
        if (sub_0000000141388420(g_000000014ADD2A18, 16))
        {
            Object_1411538B0_4 tLocal5;
            tLocal5.f00 = 1.0f;
            tLocal5.f04 = 1.0f;
            tLocal5.f08 = 0.0f;
            sub_00000001411537A0(*(Object_1411537A0_Arg1*)pArg2, *(Object_1411537A0_Arg2*)(&tLocal5));
        }
    }
}
