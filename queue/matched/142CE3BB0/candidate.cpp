// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142C90AF0_Arg2;
struct Object_142C90AF0_Arg3;
struct Object_142C90AF0_Arg4;
struct Object_142CE3BB0;
struct Object_142CE3BB0_1;
struct Object_142CE3BB0_2;
struct Object_142CE3BB0_3;
struct Object_142CE3BB0_4;
struct Object_142CE3BB0_5;
struct Object_142CE3BB0_6;
struct Object_142CE3BB0_7;
struct Object_142CE3BB0_8;
struct Object_142C90AF0_Arg4
{
    char _unk0x00[0x10];
};
struct Object_142C90AF0_Arg3
{
    char _unk0x00[0x10];
};
struct Object_142C90AF0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_142CE3BB0_8
{
    void* _unk0x00[8];
};
struct Object_142CE3BB0_7
{
    void* _unk0x00[8];
};
struct Object_142CE3BB0_6
{
    void* _unk0x00[2];
};
struct Object_142CE3BB0_5
{
    void* _unk0x00[2];
};
struct Object_142CE3BB0_4
{
    void* _unk0x00[2];
};
struct Object_142CE3BB0_3
{
    void* _unk0x00[2];
};
struct Object_142CE3BB0_2
{
    void* _unk0x00[2];
};
struct Object_142CE3BB0_1
{
    void* _unk0x00[2];
};
struct Object_142CE3BB0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    Object_1406EB990* p10;                  // 0x10
};

void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void* sub_0000000142C90AF0(void*, Object_142C90AF0_Arg2, Object_142C90AF0_Arg3, Object_142C90AF0_Arg4, void*, void*);   // 0x0000000142C90AF0
void* sub_0000000142C90C00(void*, void*);   // 0x0000000142C90C00
void* sub_0000000142C90CC0(void*);   // 0x0000000142C90CC0
bool sub_0000000142CA8680(void*);   // 0x0000000142CA8680
void* sub_0000000142D010C0(void*, void*, void*);   // 0x0000000142D010C0

// 0x0000000142CE3BB0
void* sub_0000000142CE3BB0(Object_142CE3BB0* pArg1, void* pArg2)
{
    void* pLocal1;
    if (sub_0000000142CA8680(pArg1))
    {
        Object_1406EB990* pLocal2 = pArg1->p10;
        Object_142CE3BB0_1 tLocal3;
        Object_142CE3BB0_2 tLocal4;
        tLocal4 = *(Object_142CE3BB0_2*)sub_00000001406EAA40(pLocal2, &tLocal3);
        Object_142CE3BB0_2 tLocal5;
        tLocal5 = tLocal4;
        Object_142CE3BB0_2 tLocal6;
        tLocal6 = tLocal5;
        Object_1406EB990* pLocal7 = pArg1->p10;
        Object_142CE3BB0_3 tLocal8;
        Object_142CE3BB0_4 tLocal9;
        tLocal9 = *(Object_142CE3BB0_4*)sub_00000001406EB990(pLocal7, &tLocal8);
        Object_142CE3BB0_4 tLocal10;
        tLocal10 = tLocal9;
        Object_142CE3BB0_4 tLocal11;
        tLocal11 = tLocal10;
        Object_1406EB990* pLocal12 = pArg1->p10;
        Object_142CE3BB0_5 tLocal13;
        Object_142CE3BB0_6 tLocal14;
        tLocal14 = *(Object_142CE3BB0_6*)sub_00000001406EAA40(pLocal12, &tLocal13);
        Object_142CE3BB0_6 tLocal15;
        tLocal15 = tLocal14;
        Object_142CE3BB0_6 tLocal16;
        tLocal16 = tLocal15;
        void* pLocal17;
        void* pLocal18 = *(void**)sub_0000000142D010C0(pArg1, &pLocal17, pArg1->p10);
        void* pLocal19 = pLocal18;
        void* pLocal20 = pLocal19;
        Object_142CE3BB0_7 tLocal21;
        pLocal1 = sub_0000000142C90AF0(&tLocal21, *(Object_142C90AF0_Arg2*)(&tLocal6), *(Object_142C90AF0_Arg3*)(&tLocal11), *(Object_142C90AF0_Arg4*)(&tLocal16), pLocal20, &pArg1->n08);
    }
    else
    {
        Object_142CE3BB0_8 tLocal22;
        pLocal1 = sub_0000000142C90CC0(&tLocal22);
    }
    void* pLocal23 = pLocal1;
    sub_0000000142C90C00(pArg2, pLocal23);
    return pArg2;
}
