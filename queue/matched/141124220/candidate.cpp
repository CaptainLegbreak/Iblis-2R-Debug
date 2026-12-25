// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_1411089E0;
struct Object_1411089E0_Arg2;
struct Object_1411089E0_Arg3;
struct Object_1411089E0_Arg4;
struct Object_141124220;
struct Object_141124220_1;
struct Object_141124220_2;
struct Object_141124220_3;
struct Object_141124220_4;
struct Object_141124220_5;
struct Object_141124220_6;
struct Object_1411089E0_Arg4
{
    char _unk0x00[0x10];
};
struct Object_1411089E0_Arg3
{
    char _unk0x00[0x10];
};
struct Object_1411089E0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_141124220_6
{
    void* _unk0x00[2];
};
struct Object_141124220_5
{
    void* _unk0x00[2];
};
struct Object_141124220_4
{
    void* _unk0x00[2];
};
struct Object_141124220_3
{
    void* _unk0x00[2];
};
struct Object_141124220_2
{
    void* _unk0x00[2];
};
struct Object_141124220_1
{
    void* _unk0x00[2];
};
struct Object_141124220
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    Object_1406EB990* p18;                  // 0x18
};
struct Object_1411089E0
{
    void* _unk0x00[8];
};

void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void* sub_00000001411089E0(Object_1411089E0*, Object_1411089E0_Arg2, Object_1411089E0_Arg3, Object_1411089E0_Arg4, void*, void*);   // 0x00000001411089E0
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000141108AF0(void*, void*);   // 0x0000000141108AF0
void* sub_0000000141108BB0(Object_1411089E0*);   // 0x0000000141108BB0
bool sub_000000014110FA10(void*);   // 0x000000014110FA10
void* sub_0000000141133090(void*, void*, void*);   // 0x0000000141133090

// 0x0000000141124220
void* sub_0000000141124220(Object_141124220* pArg1, void* pArg2)
{
    void* pLocal1;
    if (sub_000000014110FA10(pArg1))
    {
        Object_1406EB990* pLocal2 = pArg1->p18;
        Object_141124220_1 tLocal3;
        Object_141124220_2 tLocal4;
        tLocal4 = *(Object_141124220_2*)sub_00000001406EAA40(pLocal2, &tLocal3);
        Object_141124220_2 tLocal5;
        tLocal5 = tLocal4;
        Object_141124220_2 tLocal6;
        tLocal6 = tLocal5;
        Object_1406EB990* pLocal7 = pArg1->p18;
        Object_141124220_3 tLocal8;
        Object_141124220_4 tLocal9;
        tLocal9 = *(Object_141124220_4*)sub_00000001406EB990(pLocal7, &tLocal8);
        Object_141124220_4 tLocal10;
        tLocal10 = tLocal9;
        Object_141124220_4 tLocal11;
        tLocal11 = tLocal10;
        Object_1406EB990* pLocal12 = pArg1->p18;
        Object_141124220_5 tLocal13;
        Object_141124220_6 tLocal14;
        tLocal14 = *(Object_141124220_6*)sub_00000001406EAA40(pLocal12, &tLocal13);
        Object_141124220_6 tLocal15;
        tLocal15 = tLocal14;
        Object_141124220_6 tLocal16;
        tLocal16 = tLocal15;
        void* pLocal17;
        void* pLocal18 = *(void**)sub_0000000141133090(pArg1, &pLocal17, pArg1->p18);
        void* pLocal19 = pLocal18;
        void* pLocal20 = pLocal19;
        Object_1411089E0 tLocal21;
        pLocal1 = sub_00000001411089E0(&tLocal21, *(Object_1411089E0_Arg2*)(&tLocal6), *(Object_1411089E0_Arg3*)(&tLocal11), *(Object_1411089E0_Arg4*)(&tLocal16), pLocal20, &pArg1->n10);
    }
    else
    {
        Object_1411089E0 tLocal22;
        pLocal1 = sub_0000000141108BB0(&tLocal22);
    }
    void* pLocal23 = pLocal1;
    sub_0000000141108AF0(pArg2, pLocal23);
    return pArg2;
}
