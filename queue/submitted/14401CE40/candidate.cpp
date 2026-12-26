// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Object_1408AF210;
struct Object_140FAF800;
struct Object_141603830_1;
struct Object_143C78BD0;
struct Object_14401F7B0_4;
struct Object_14401FBD0;
struct Object_144020200;
struct Object_1440202C0;
struct Object_144020390;
struct Object_14401CE40;
struct Object_14401CE40;
struct Object_14401CE40_2;
struct Object_14401CE40_3;
struct Object_14401CE40_4;
struct Object_14401CE40_5;
struct Object_14401CE40_6;
struct Object_14401CE40_7;
struct Object_14401CE40_8;
struct Object_14401CE40_9;
struct Object_14401CE40_10;
struct Object_14401CE40_11;
struct Object_14401CE40
{
    void* _unk0x00[2];
};
struct Object_14401CE40_2
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    char _unk0x170[0x20];
    void* p190;                         // 0x190
    void* p198;                         // 0x198
    void* p1A0;                         // 0x1A0
    char _unk0x1A8[0x178];
    unsigned char n320;                 // 0x320
    char _unk0x321[0x10];
    unsigned char n331;                 // 0x331
    char _unk0x332[0x6];
    void* p338;                         // 0x338
};
struct Object_14401CE40_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x112];
    unsigned short n122;                // 0x122
    unsigned char n124;                 // 0x124
};
struct Object_14401CE40_4
{
    void* p00;                          // 0x00
};
struct Object_14401CE40_5
{
    void* p00;                          // 0x00
};
struct Object_14401CE40_6
{
    void* _unk0x00[5];
};
struct Object_14401CE40_7
{
    Object_14401CE40_7() = default; Object_14401CE40_7(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_14401CE40_8
{
    void* _unk0x00[5];
};
struct Object_14401CE40_9
{
    Object_14401CE40_9() = default; Object_14401CE40_9(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_14401CE40_10
{
    long long _unk0x00[5];
};
struct Object_14401CE40_11
{
    Object_14401CE40_11() = default; Object_14401CE40_11(int);
    int _unk0x00, _unk0x04, _unk0x08;
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_00000001489EAD1E[];   // 0x00000001489EAD1E
extern char g_00000001489EAD1F[];   // 0x00000001489EAD1F
extern char g_00000001489EAD74[];   // 0x00000001489EAD74
extern unsigned char g_000000014AAE1D74;   // 0x000000014AAE1D74
extern char g_000000014B84DB68[];   // 0x000000014B84DB68
extern char g_000000014B84DBE8[];   // 0x000000014B84DBE8
extern char g_000000014B84DBF8[];   // 0x000000014B84DBF8
extern char g_000000014B84DC00[];   // 0x000000014B84DC00
extern char g_000000014B84DC30[];   // 0x000000014B84DC30
extern char g_000000014B84DC38[];   // 0x000000014B84DC38
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140450F60(void*);   // 0x0000000140450F60
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_0000000140601460(void*);   // 0x0000000140601460
void sub_000000014074A610(void*, void*);   // 0x000000014074A610
unsigned char sub_0000000140BE1340(unsigned short, unsigned char);   // 0x0000000140BE1340
unsigned char sub_0000000140BE13D0(unsigned short, unsigned char);   // 0x0000000140BE13D0
void* sub_0000000140F53D60();   // 0x0000000140F53D60
int sub_0000000140FAF800(Object_140FAF800*, void*);   // 0x0000000140FAF800
int sub_0000000140FAF8A0(void*, void*);   // 0x0000000140FAF8A0
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001416007A0(Object_1408AF210*);   // 0x00000001416007A0
void sub_0000000141603830(Object_141603830_1*, void*);   // 0x0000000141603830
void sub_0000000143C646C0();   // 0x0000000143C646C0
void* sub_0000000143C78BD0(Object_143C78BD0*, void*, void*);   // 0x0000000143C78BD0
void sub_000000014401F7B0(Object_14401F7B0_4*);   // 0x000000014401F7B0
void sub_000000014401FBD0(Object_14401FBD0*);   // 0x000000014401FBD0
void sub_0000000144020200(Object_144020200*, int);   // 0x0000000144020200
void sub_00000001440202C0(Object_1440202C0*, int, unsigned char);   // 0x00000001440202C0
void sub_0000000144020390(Object_144020390*, int, unsigned char);   // 0x0000000144020390
void sub_0000000144020540(void*);   // 0x0000000144020540

// 0x000000014401CE40
void sub_000000014401CE40(Object_14401CE40_2* pArg1)
{
    Object_14401CE40 tLocal1 = {};
    *(Object_14401CE40*)(&pArg1->n320) = tLocal1;
    Object_14401CE40_3* pLocal2 = (Object_14401CE40_3*)sub_0000000140F53D60();
    if (pLocal2)
    {
        unsigned char nLocal3 = sub_0000000140BE13D0(pLocal2->n122, pLocal2->n124);
        unsigned char nLocal4 = sub_0000000140BE1340(pLocal2->n122, pLocal2->n124);
        int nLocal5;
        if (nLocal4)
        {
            nLocal5 = 2;
        }
        else
        {
            if (nLocal3)
            {
                nLocal5 = 1;
            }
            else
            {
                nLocal5 = 0;
            }
        }
        sub_0000000144020200((Object_144020200*)pArg1, nLocal5);
        sub_0000000143C646C0();
        if (!sub_00000001406011D0(g_000000014B84DBE8) || ((Object_14401CE40_4*)sub_0000000140601460(g_000000014B84DBE8))->p00 != pLocal2->p08)
        {
            sub_0000000140450F60(g_000000014B84DC30);
            sub_00000001440202C0((Object_1440202C0*)pArg1, nLocal5, 0);
            sub_0000000144020390((Object_144020390*)pArg1, -1, 0);
            sub_000000014074A610(g_000000014B84DBE8, &pLocal2->p08);
        }
        else
        {
            sub_00000001440202C0((Object_1440202C0*)pArg1, sub_0000000140FAF800((Object_140FAF800*)g_000000014B84DC30, &nLocal5), 0);
            int nLocal6 = -1;
            sub_0000000144020390((Object_144020390*)pArg1, sub_0000000140FAF8A0(g_000000014B84DBF8, &nLocal6), 0);
        }
        sub_000000014401F7B0((Object_14401F7B0_4*)pArg1);
    }
    sub_00000001416007A0((Object_1408AF210*)pArg1->p168);
    sub_000000014401FBD0((Object_14401FBD0*)pArg1);
    pArg1->n331 = 0;
    Object_14401CE40_5 tLocal7 = {};
    pArg1->p338 = tLocal7.p00;
    sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
    if (pArg1->p190)
    {
        void* pLocal8 = pArg1->p190;
        Object_14401CE40_6 tLocal10;
        void* pLocal9 = sub_0000000143C78BD0((Object_143C78BD0*)g_000000014B84DC38, &tLocal10, g_00000001489EAD1E);
        Object_14401CE40_7 tLocal11;
        ((sub_00000001403C03E0_Pair*)pLocal9)->Make(&tLocal11);
        sub_0000000141603830((Object_141603830_1*)pLocal8, &tLocal11);
        FreeBuffer(*(Buffer*)(&tLocal10));
    }
    if (pArg1->p198)
    {
        void* pLocal12 = pArg1->p198;
        Object_14401CE40_8 tLocal14;
        void* pLocal13 = sub_0000000143C78BD0((Object_143C78BD0*)g_000000014B84DC00, &tLocal14, g_00000001489EAD1F);
        Object_14401CE40_9 tLocal15;
        ((sub_00000001403C03E0_Pair*)pLocal13)->Make(&tLocal15);
        sub_0000000141603830((Object_141603830_1*)pLocal12, &tLocal15);
        FreeBuffer(*(Buffer*)(&tLocal14));
    }
    if (pArg1->p1A0)
    {
        void* pLocal16 = pArg1->p1A0;
        Object_14401CE40_10 tLocal18;
        void* pLocal17 = sub_0000000143C78BD0((Object_143C78BD0*)g_000000014B84DB68, &tLocal18, g_00000001489EAD74);
        Object_14401CE40_11 tLocal19;
        ((sub_00000001403C03E0_Pair*)pLocal17)->Make(&tLocal19);
        sub_0000000141603830((Object_141603830_1*)pLocal16, &tLocal19);
        FreeBuffer(*(Buffer*)(&tLocal18));
    }
    OnOpened((D2RLoadingStrc*)pArg1);
    if (g_000000014AAE1D74)
    {
        sub_0000000144020540(pArg1);
    }
}
