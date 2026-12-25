// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406CA680_Arg2;
struct Object_1406CA680_Arg4;
struct Object_1406CA8C0;
struct Object_1406CA8C0_1;
struct Object_1406CA8C0_2;
struct Object_1406CA8C0_3;
struct Object_1406CA8C0_4;
struct Object_1406CA8C0_5;
struct Object_1406CA8C0_6;
struct Object_1406CA8C0_7;
struct Object_1406CA680_Arg4
{
    char _unk0x00[0xC];
};
struct Object_1406CA680_Arg2
{
    char _unk0x00[0xC];
};
struct Object_1406CA8C0_7
{
    void* _unk0x00[1];
};
struct Object_1406CA8C0_6
{
    unsigned char n00;                      // 0x00
};
struct Object_1406CA8C0_5
{
    void* _unk0x00[1];
};
struct Object_1406CA8C0_4
{
    unsigned char n00;                      // 0x00
};
struct Object_1406CA8C0_3
{
    void* _unk0x00[2];
};
struct Object_1406CA8C0_2
{
    char _unk0x00[0xC];
};
struct Object_1406CA8C0_1
{
    void* _unk0x00[2];
};
struct Object_1406CA8C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
    int n10;                                // 0x10
    float f14;                              // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19;
    short _unk0x1A;
    int n1C;                                // 0x1C
};

extern char g_0000000149E8B218[];   // 0x0000000149E8B218
extern char g_0000000149E8B240[];   // 0x0000000149E8B240
float sub_0000000140422080(int);   // 0x0000000140422080
float sub_000000014060BB40(void*, void*);   // 0x000000014060BB40
void sub_000000014060C040(void*);   // 0x000000014060C040
void* Handle_14068CC20(void*, void*);   // 0x000000014060C2C0
void* sub_00000001406C7760(void*, void*);   // 0x00000001406C7760
bool sub_00000001406CA680(void*, Object_1406CA680_Arg2, void*, Object_1406CA680_Arg4, unsigned char);   // 0x00000001406CA680
void sub_00000001406DA210(void*, void*);   // 0x00000001406DA210
void sub_00000001406DA2D0(void*, void*);   // 0x00000001406DA2D0
void* sub_00000001406E1D60(void*, void*, unsigned char);   // 0x00000001406E1D60
void* sub_00000001406E1DB0(void*, void*, unsigned char);   // 0x00000001406E1DB0
void* sub_00000001406E1F90(void*, void*);   // 0x00000001406E1F90
void* sub_00000001406E43D0(void*);   // 0x00000001406E43D0
void sub_00000001406E5110(void*);   // 0x00000001406E5110
void* sub_00000001406EAA30(void*);   // 0x00000001406EAA30
void* sub_00000001406EB970(void*);   // 0x00000001406EB970
int sub_00000001406EBEB0(void*, void*);   // 0x00000001406EBEB0
void sub_00000001415663A0(void*);   // 0x00000001415663A0
bool sub_0000000141566E10(void*);   // 0x0000000141566E10
void* sub_00000001415678C0(void*, void*);   // 0x00000001415678C0
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001406CA8C0
void* sub_00000001406CA8C0(void* pArg1, Object_1406CA8C0_2* pArg2, int nArg3, unsigned char nArg4, int nArg5, int nArg6)
{
    float fLocal1 = sub_0000000140422080(nArg6);
    Object_1406CA8C0 tLocal2;
    sub_00000001406E43D0(&tLocal2);
    Object_1406CA8C0_1 tLocal3;
    sub_000000014060BB40(&tLocal3, nullptr);
    Handle_14068CC20(&tLocal2, &tLocal3);
    sub_000000014060C040(&tLocal3);
    tLocal2.n10 = nArg3;
    tLocal2.f14 = fLocal1;
    tLocal2.n18 = nArg4;
    tLocal2.n1C = nArg5;
    Object_1406CA8C0* pLocal4 = &tLocal2;
    Object_1406CA8C0_2 tLocal5;
    tLocal5 = *pArg2;
    unsigned char nLocal6 = 1;
    for (Object_1406CA8C0* pLocal7 = (Object_1406CA8C0*)sub_00000001406EAA30(g_0000000149E8B240); (void*)pLocal7 != (void*)sub_00000001406EB970(g_0000000149E8B240); ++pLocal7)
    {
        if (!sub_0000000141566E10(&pLocal7->n00))
        {
            pLocal4 = pLocal7;
            nLocal6 = 0;
            break;
        }
        Object_1406CA8C0_2 tLocal8;
        Object_1406CA8C0_3 tLocal9;
        tLocal8 = *(Object_1406CA8C0_2*)sub_00000001415678C0(&tLocal9, &pLocal7->n00);
        unsigned char nLocal10;
        if (pLocal4 != &tLocal2)
            nLocal10 = 1;
        else
            nLocal10 = 0;
        if (sub_00000001406CA680(pLocal4, *(Object_1406CA680_Arg2*)(&tLocal5), pLocal7, *(Object_1406CA680_Arg4*)(&tLocal8), nLocal10))
        {
            pLocal4 = pLocal7;
            tLocal5 = tLocal8;
        }
    }
    if (pLocal4 != &tLocal2)
    {
        sub_00000001415663A0(&pLocal4->n00);
        if (nLocal6)
        {
            void* pLocal11;
            sub_00000001406E1F90(&pLocal11, &pLocal4);
            void* pLocal12 = sub_00000001416F7360(GetInstance());
            Object_1406CA8C0_4 tLocal13 = {};
            Object_1406CA8C0_5 tLocal14;
            void* pLocal15 = sub_00000001406E1D60(pLocal12, &tLocal14, tLocal13.n00);
            void* pLocal16 = pLocal11;
            sub_00000001406DA210(pLocal15, pLocal16);
            Object_1406CA8C0_6 tLocal17 = {};
            Object_1406CA8C0_7 tLocal18;
            void* pLocal19 = sub_00000001406E1DB0(pLocal12, &tLocal18, tLocal17.n00);
            void* pLocal20 = pLocal11;
            sub_00000001406DA2D0(pLocal19, pLocal20);
            sub_00000001406EBEB0(g_0000000149E8B218, &pLocal4->n00);
        }
        pLocal4->n10 = nArg3;
        pLocal4->f14 = fLocal1;
        pLocal4->n18 = nArg4;
        pLocal4->n1C = nArg5;
    }
    sub_00000001406C7760(pArg1, &pLocal4->n00);
    sub_00000001406E5110(&tLocal2);
    return pArg1;
}
