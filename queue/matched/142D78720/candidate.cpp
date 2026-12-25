// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D78720;
struct Object_142D78720_1;
struct Object_142D78720_2;
struct Object_142D78720_3;
struct Object_142D78720_4;
struct Object_142D78720_5;
struct Object_142D829A0_Arg2;
struct Object_142D829A0_Arg3;
struct Object_142D829A0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_142D829A0_Arg2
{
    char _unk0x00[0x18];
};
struct Object_142D78720_5
{
    void* _unk0x00[5];
};
struct Object_142D78720_4
{
    void* _unk0x00[3];
};
struct Object_142D78720_3
{
    void* _unk0x00[4];
};
struct Object_142D78720_2
{
    void* _unk0x00[3];
};
struct Object_142D78720_1
{
    void* _unk0x00[3];
};
struct Object_142D78720
{
    void* _unk0x00[2];
};

extern char g_000000014B01C948[];   // 0x000000014B01C948
extern char g_000000014B01C9D8[];   // 0x000000014B01C9D8
void sub_000000014101E2A0(void*);   // 0x000000014101E2A0
void* sub_0000000142B39C80(void*);   // 0x0000000142B39C80
void sub_0000000142B3E610(void*);   // 0x0000000142B3E610
void* sub_0000000142D829A0(void*, Object_142D829A0_Arg2, Object_142D829A0_Arg3, void*, void*);   // 0x0000000142D829A0
void* sub_0000000142D8AA20(void*, void*, void*);   // 0x0000000142D8AA20
void* sub_0000000142D8AAE0(void*);   // 0x0000000142D8AAE0
void* sub_0000000142D8AB00(void*);   // 0x0000000142D8AB00
void* sub_0000000142D8D7A0(void*, void*);   // 0x0000000142D8D7A0
void* sub_0000000142D993D0(void*, void*);   // 0x0000000142D993D0
void* sub_0000000142D9A0A0(void*, void*);   // 0x0000000142D9A0A0

// 0x0000000142D78720
void* sub_0000000142D78720(void* pArg1, void* pArg2)
{
    Object_142D78720 tLocal1;
    sub_0000000142D8D7A0(&tLocal1, g_000000014B01C948);
    unsigned char nLocal2;
    void* pLocal3 = sub_0000000142B39C80(&nLocal2);
    Object_142D78720_1 tLocal4;
    Object_142D78720_2 tLocal5;
    tLocal5 = *(Object_142D78720_2*)sub_0000000142D9A0A0(g_000000014B01C9D8, &tLocal4);
    Object_142D78720_2 tLocal6;
    tLocal6 = tLocal5;
    Object_142D78720_3 tLocal7;
    Object_142D78720_4 tLocal8;
    tLocal8 = *(Object_142D78720_4*)sub_0000000142D993D0(g_000000014B01C9D8, &tLocal7);
    Object_142D78720_4 tLocal9;
    tLocal9 = tLocal8;
    Object_142D78720_5 tLocal10;
    unsigned char nLocal11;
    sub_0000000142D829A0(&tLocal10, *(Object_142D829A0_Arg2*)(&tLocal9), *(Object_142D829A0_Arg3*)(&tLocal6), &nLocal11, pLocal3);
    void* pLocal12 = sub_0000000142D8AAE0(&tLocal10);
    void* pLocal13 = sub_0000000142D8AB00(&tLocal1);
    sub_0000000142D8AA20(pArg2, pLocal13, pLocal12);
    sub_0000000142B3E610(&tLocal10);
    sub_000000014101E2A0(&tLocal1);
    return pArg2;
}
