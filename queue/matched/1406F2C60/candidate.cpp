// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record1403C3FE0Strc;
struct Object_140355D20;
struct Object_140476010;
struct Object_140646EC0_1;
struct Object_1406F2C60;
struct Object_1406F2C60_1;
struct Object_1406F2C60_2;
struct Object_1406F2C60_3;
struct Object_1406F2C60_4;
struct Object_1406F2C60_5;
struct Object_1406F2C60_6;
struct Object_1406F79B0;
struct Object_1406F2C60_6
{
    void* _unk0x00[2];
};
struct Object_1406F2C60_5
{
    char _unk0x00[0x10];
};
struct Object_1406F2C60_4
{
    char _unk0x00[0x108];
};
struct Object_1406F2C60_3
{
    char _unk0x00[0x10];
};
struct Object_1406F2C60_2
{
    void* _unk0x00[2];
};
struct Object_1406F2C60_1
{
    char _unk0x00[0x10];
};
struct Object_1406F2C60
{
    void* _unk0x00[2];
};
struct Object_1406F79B0
{
    char _unk0x00[0x60];
};

extern unsigned char g_0000000145C7AB86;   // 0x0000000145C7AB86
extern void* g_0000000145C7B1D8;   // 0x0000000145C7B1D8
extern void* g_0000000145C7B1E8;   // 0x0000000145C7B1E8
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140350EC0(void*, void*);   // 0x0000000140350EC0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
void* sub_0000000140357490(void*);   // 0x0000000140357490
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403D32B0(void*, void*, void*);   // 0x00000001403D32B0
void* sub_00000001403D3440(void*, int);   // 0x00000001403D3440
void* sub_00000001403D9910(void*, void*, void*, void*);   // 0x00000001403D9910
void* sub_00000001403DBAB0(void*);   // 0x00000001403DBAB0
void* sub_00000001403DE840(void*, void*, void*);   // 0x00000001403DE840
void* sub_0000000140475FA0(void*, void*);   // 0x0000000140475FA0
void* sub_0000000140476010(Object_140476010*, unsigned char);   // 0x0000000140476010
void** sub_0000000140479AF0(D2Record1403C3FE0Strc*);   // 0x0000000140479AF0
void* sub_0000000140479BC0(void*);   // 0x0000000140479BC0
void* sub_0000000140646A90(void*);   // 0x0000000140646A90
void* sub_0000000140646EC0(Object_140646EC0_1*);   // 0x0000000140646EC0
void sub_00000001406F2FB0(void*, void*, void*);   // 0x00000001406F2FB0
void* sub_00000001406F79B0(Object_1406F79B0*, int, void*, void*, void*);   // 0x00000001406F79B0
bool sub_00000001406FA7E0(void*);   // 0x00000001406FA7E0

// 0x00000001406F2C60
void* sub_00000001406F2C60(Object_140476010* pArg1, D2Record1403C3FE0Strc* pArg2)
{
    Object_1406F79B0 tLocal1;
    sub_00000001406F79B0(&tLocal1, 3, nullptr, (void*)0x400, nullptr);
    if (sub_00000001403975D0(sub_0000000140479AF0(pArg2)))
    {
        sub_0000000140476010(pArg1, g_0000000145C7AB86);
        sub_0000000140355D20((Object_140355D20*)(&tLocal1));
        return pArg1;
    }
    void* pLocal2 = sub_00000001403DBAB0(&tLocal1);
    Object_1406F2C60 tLocal3;
    void* pLocal4 = sub_0000000140357490(sub_0000000140350EC0(&tLocal3, sub_000000014033DC20(sub_0000000140479AF0(pArg2))));
    Object_1406F2C60_1 tLocal5;
    sub_00000001403D32B0(&tLocal5, pLocal4, pLocal2);
    void* pLocal6 = sub_00000001403DBAB0(&tLocal1);
    Object_1406F2C60_2 tLocal7;
    Object_1406F2C60_2* pLocal8 = &tLocal7;
    void* pLocal9 = sub_0000000140350EC0(pLocal8, g_0000000145C7B1D8);
    sub_00000001403D9910(&tLocal1, pLocal9, &tLocal5, pLocal6);
    Object_1406F2C60_3 tLocal10;
    sub_00000001403D3440(&tLocal10, 4);
    Object_140646EC0_1* pLocal11 = (Object_140646EC0_1*)sub_0000000140479BC0(pArg2);
    Object_1406F2C60_4* pLocal12 = (Object_1406F2C60_4*)sub_0000000140646A90(pLocal11);
    for (Object_1406F2C60_4* pLocal13 = (Object_1406F2C60_4*)sub_0000000140646EC0(pLocal11); pLocal12 != pLocal13; ++pLocal12)
    {
        Object_1406F2C60_4* pLocal14 = pLocal12;
        Object_1406F2C60_5 tLocal15;
        sub_00000001403D3440(&tLocal15, 3);
        sub_00000001406F2FB0(pLocal14, &tLocal15, sub_00000001403DBAB0(&tLocal1));
        if (sub_00000001406FA7E0(&tLocal15))
        {
            sub_0000000140476010(pArg1, g_0000000145C7AB86);
            sub_0000000140355DA0(&tLocal15);
            sub_0000000140355DA0(&tLocal10);
            sub_0000000140355DA0(&tLocal5);
            sub_0000000140355D20((Object_140355D20*)(&tLocal1));
            return pArg1;
        }
        sub_00000001403DE840(&tLocal10, &tLocal15, sub_00000001403DBAB0(&tLocal1));
        sub_0000000140355DA0(&tLocal15);
    }
    void* pLocal16 = sub_00000001403DBAB0(&tLocal1);
    Object_1406F2C60_6 tLocal17;
    Object_1406F2C60_6* pLocal18 = &tLocal17;
    void* pLocal19 = sub_0000000140350EC0(pLocal18, g_0000000145C7B1E8);
    sub_00000001403D9910(&tLocal1, pLocal19, &tLocal10, pLocal16);
    sub_0000000140475FA0(pArg1, &tLocal1);
    sub_0000000140355DA0(&tLocal10);
    sub_0000000140355DA0(&tLocal5);
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
    return pArg1;
}
