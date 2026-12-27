// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct Object_1403D46C0;
struct Object_1405D9480;
struct Object_1405DA930;
struct D2StatStrc;
struct UNIT;
struct Object_1405D18D0;
struct Object_1405D18D0_1;
struct Object_1405D18D0_2;
struct Object_1405D18D0_4;
struct Object_1405D18D0_5;
struct Object_1405D18D0_6;
struct Object_1405D18D0_7;
struct Object_1405D18D0_8;
struct Object_1405D18D0_9;
struct Object_1405D18D0_9;
struct Object_1405D18D0_11;
struct Object_1405D18D0_9;
struct Object_1405D18D0_9;
struct Object_1405D18D0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_1405D18D0
{
    Object_1405D18D0() = default; Object_1405D18D0(int);
    Object_1405D18D0_1 a00[512];
};
struct Object_1405D18D0_2
{
    Object_1405D18D0_2() = default; Object_1405D18D0_2(int);
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int n14;                            // 0x14
    int _unk0x18;
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct UNIT
{
    char _unk0x00[0xD8];
    void* pGame;                        // 0xD8
};
struct Object_1405D18D0_4
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
};
struct Object_1405D18D0_6
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_1405D18D0_5
{
    Object_1405D18D0_6 a00[512];
};
struct Object_1405D18D0_7
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405D18D0_8
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};
struct Object_1405D18D0_9
{
    void* _unk0x00[2];
};
struct Object_1405D18D0_11
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

struct Static_1405D89C0
{
    Static_1405D89C0();   // 0x00000001405D89C0
    ~Static_1405D89C0();   // 0x00000001405D98B0
    void* _unk0x00[1];
};
struct Static_1403D46C0
{
    Static_1403D46C0(float, float, float, float);   // 0x00000001403D46C0
    void* _unk0x00[1];
};
struct Static_1405D7E60
{
    Static_1405D7E60(void*);   // 0x00000001405D7E60
    void* _unk0x00[1];
};
extern char g_0000000149969928[];   // 0x0000000149969928
extern int g_0000000149969930;   // 0x0000000149969930
extern int g_0000000149969934;   // 0x0000000149969934
int sub_0000000140367DA0();   // 0x0000000140367DA0
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_0000000140369580();   // 0x0000000140369580
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001405D9480(Object_1405D9480*);   // 0x00000001405D9480
float sub_00000001405DA930(unsigned char*, Object_1405DA930*);   // 0x00000001405DA930
void* sub_00000001405DDA80(void*);   // 0x00000001405DDA80
void sub_00000001405DDD20(void*);   // 0x00000001405DDD20
void* sub_00000001405DE0B0(void*);   // 0x00000001405DE0B0
void sub_00000001405DE490(void*, void*);   // 0x00000001405DE490
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int sub_0000000140914A00(D2StatListStrc*);   // 0x0000000140914A00
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetStatsInList(void*, void*, int);   // 0x00000001409156D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140916320(unsigned char, void*, D2StatStrc*);   // 0x0000000140916320
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* DEBUG_GetUnitFromTypeAndGUID(int, int);   // 0x0000000140BC4CB0

// 0x00000001405D18D0
void sub_00000001405D18D0(unsigned char nArg1)
{
    static Static_1405D89C0 s_t149E80900;
    static Static_1403D46C0 s_t149E80B60(1.0f, 0.699999988f, 0.649999976f, 1.0f);
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal1)
    {
        if (StatsGetState_1409D1C80((UNIT*)pLocal1, 121))
        {
            void* pLocal2 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pLocal1, 121);
            int nLocal3 = sub_0000000140914A00((D2StatListStrc*)pLocal2);
            *(unsigned char*)g_0000000149969928 = 0;
            g_0000000149969930 = nLocal3;
        }
        Object_1405D18D0_2 tLocal12;
        if (StatsGetState_1409D1C80((UNIT*)pLocal1, 185))
        {
            void* pLocal4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pLocal1, 185);
            Object_1405D18D0 tLocal6;
            int nLocal5 = StatsGetStatsInList(pLocal4, &tLocal6, 511);
            int nLocal7 = 0;
            for (; nLocal7 < nLocal5; ++nLocal7)
            {
                unsigned short nLocal8 = (unsigned short)(tLocal6.a00[nLocal7].n00 & 0xFFFF);
                int nLocal9 = nLocal8;
                int nLocal10 = sub_0000000140916320(nArg1, pLocal4, (D2StatStrc*)(&tLocal6.a00[nLocal7]));
                int nLocal11 = (nLocal10 - sub_0000000140367DA0()) / 40;
                sub_00000001405D9480((Object_1405D9480*)(&tLocal12));
                tLocal12.n00 = 1;
                tLocal12.n04 = nLocal9;
                tLocal12.n08 = nLocal11;
                sub_00000001405DE490(&s_t149E80900, &tLocal12);
            }
        }
        unsigned char nLocal13 = (unsigned char)sub_0000000140369580();
        void* pLocal16;
        if (nLocal13)
        {
            int nLocal14 = UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugOnline.cpp", 516);
            int nLocal15 = UnitGetType((UNIT*)pLocal1);
            pLocal16 = DEBUG_GetUnitFromTypeAndGUID(nLocal15, nLocal14);
        }
        else
        {
            pLocal16 = 0;
        }
        UNIT* pLocal17 = (UNIT*)pLocal16;
        if (pLocal17)
        {
            Object_1405D18D0_4* pLocal18 = (Object_1405D18D0_4*)pLocal17->pGame;
            if (StatsGetState_1409D1C80((UNIT*)pLocal17, 121))
            {
                void* pLocal19 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pLocal17, 121);
                int nLocal20 = sub_0000000140914A00((D2StatListStrc*)pLocal19) - pLocal18->n170;
                *(unsigned char*)g_0000000149969928 = 0;
                g_0000000149969934 = nLocal20;
            }
            if (StatsGetState_1409D1C80((UNIT*)pLocal17, 185))
            {
                void* pLocal21 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pLocal17, 185);
                Object_1405D18D0_5 tLocal23;
                int nLocal22 = StatsGetStatsInList(pLocal21, &tLocal23, 511);
                int nLocal24 = 0;
                for (; nLocal24 < nLocal22; ++nLocal24)
                {
                    unsigned short nLocal25 = (unsigned short)(tLocal23.a00[nLocal24].n00 & 0xFFFF);
                    int nLocal26 = nLocal25;
                    int nLocal27 = sub_0000000140916320(nArg1, pLocal21, (D2StatStrc*)(&tLocal23.a00[nLocal24])) - pLocal18->n170;
                    unsigned char nLocal28 = 0;
                    void* pLocal29 = &s_t149E80900;
                    Object_1405D18D0_7* pLocal30 = (Object_1405D18D0_7*)sub_00000001405DDA80(pLocal29);
                    void* pLocal31 = sub_00000001405DE0B0(pLocal29);
                    for (; pLocal30 != pLocal31; pLocal30 = (Object_1405D18D0_7*)(&pLocal30->n10))
                    {
                        Object_1405D18D0_8* pLocal32 = (Object_1405D18D0_8*)pLocal30;
                        if (pLocal32->n04 == nLocal26)
                        {
                            pLocal32->n0C = nLocal27;
                            nLocal28 = 1;
                            break;
                        }
                    }
                    if (!nLocal28)
                    {
                        sub_00000001405D9480((Object_1405D9480*)(&tLocal12.n10));
                        tLocal12.n10 = 1;
                        tLocal12.n14 = nLocal26;
                        tLocal12.n1C = nLocal27;
                        sub_00000001405DE490(&s_t149E80900, &tLocal12.n10);
                    }
                }
            }
        }
        static Static_1405D7E60 s_t149E80B78(&nLocal13);
        if (g_0000000149969930 > 0 || g_0000000149969934 > 0)
        {
            Object_1405D18D0_9 tLocal33;
            tLocal33 = *(Object_1405D18D0_9*)g_0000000149969928;
            sub_00000001405DA930((unsigned char*)(&s_t149E80B78), (Object_1405DA930*)(&tLocal33));
        }
        void* pLocal34 = &s_t149E80900;
        Object_1405D18D0_11* pLocal35 = (Object_1405D18D0_11*)sub_00000001405DDA80(pLocal34);
        void* pLocal36 = sub_00000001405DE0B0(pLocal34);
        for (; pLocal35 != pLocal36; pLocal35 = (Object_1405D18D0_11*)(&pLocal35->n10))
        {
            Object_1405D18D0_9 tLocal37;
            tLocal37 = *(Object_1405D18D0_9*)pLocal35;
            Object_1405D18D0_9 tLocal38;
            tLocal38 = tLocal37;
            sub_00000001405DA930((unsigned char*)(&s_t149E80B78), (Object_1405DA930*)(&tLocal38));
        }
        tLocal12.n20 = 0;
        tLocal12.n24 = -1;
        tLocal12.n28 = -1;
        tLocal12.n2C = -1;
        *(Object_1405D18D0_9*)g_0000000149969928 = *(Object_1405D18D0_9*)(&tLocal12.n20);
        sub_00000001405DDD20(&s_t149E80900);
    }
}
