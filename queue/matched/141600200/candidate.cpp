// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14069E330;
struct Object_1408AF210;
struct Object_1415B0740_2;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1415B0C20;
struct Object_141602440;
struct Object_141602490;
struct Object_1416024E0;
struct Object_141602530;
struct Object_141602570;
struct Object_1416171B0;
struct Object_141600200;
struct Object_141600200_1;
struct Object_141600200_2;
struct Object_141600200_3;
struct Object_141600200_4;
struct Object_141600200_5;
struct Object_141600200_6;
struct Object_141600200_7;
struct Object_141600200_8;
struct Object_141600200
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
    char _unk0x98[0x28];
    void* pC0;                          // 0xC0
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x7];
    void* pD0;                          // 0xD0
    void* pD8;                          // 0xD8
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x11F];
    unsigned char n200;                 // 0x200
    char _unk0x201[0x3];
    int n204;                           // 0x204
    int n208;                           // 0x208
    int n20C;                           // 0x20C
};
struct Object_141600200_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_141600200_2
{
    Object_141600200_2() = default; Object_141600200_2(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_141600200_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_141600200_4
{
    Object_141600200_4() = default; Object_141600200_4(int);
    int _unk0x00;
    int n04;                            // 0x04
    int _unk0x08;
    int n0C;                            // 0x0C
};
struct Object_141600200_5
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_141600200_6
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_141600200_7
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_141600200_8
{
    long long _unk0x00[2];
};

struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
extern char g_0000000145FA9A0A[];   // 0x0000000145FA9A0A
extern char g_0000000145FA9A0B[];   // 0x0000000145FA9A0B
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
int sub_00000001406A2E70(char(&)[0x14], char const*, ...);   // 0x00000001406A2E70
void* sub_00000001406A3DB0(void*);   // 0x00000001406A3DB0
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210
void* GetBoundingRectOfChildren(Object_1415B0740_2*, void*);   // 0x00000001415B0740
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
void sub_00000001415B0C20(Object_1415B0C20*, int);   // 0x00000001415B0C20
void* sub_00000001415B0EA0(Object_14069E330*, void**);   // 0x00000001415B0EA0
void* sub_00000001415B1770(void*, int);   // 0x00000001415B1770
void* sub_0000000141601D70(void*, void*, void*);   // 0x0000000141601D70
float sub_0000000141602440(Object_141602440*);   // 0x0000000141602440
void* sub_0000000141602490(Object_141602490*, void*);   // 0x0000000141602490
void sub_00000001416024E0(Object_1416024E0*, unsigned char);   // 0x00000001416024E0
void sub_0000000141602530(Object_141602530*, int, void*);   // 0x0000000141602530
void sub_0000000141602570(Object_141602570*, void*);   // 0x0000000141602570
void sub_00000001416172B0(Object_1416171B0*, float, unsigned char);   // 0x00000001416172B0

// 0x0000000141600200
void* sub_0000000141600200(Object_141600200* pArg1)
{
    int nLocal1 = sub_00000001408AF210((Object_1408AF210*)pArg1);
    char aLocal2[24];
    sub_00000001406A2E70(*(char(*)[0x14])aLocal2, "ListItem%d", nLocal1);
    void* pLocal3 = pArg1->pD8;
    void* pLocal4 = sub_0000000141601D70(pLocal3, pArg1->pD0, aLocal2);
    sub_0000000141602530((Object_141602530*)pLocal4, nLocal1, pArg1);
    sub_0000000141602570((Object_141602570*)pLocal4, &pArg1->nE0);
    sub_00000001416024E0((Object_1416024E0*)pLocal4, pArg1->n200);
    if (pArg1->n204 == 2)
    {
        sub_0000000140387B90((LootFilterString*)sub_00000001406A3DB0(pLocal4), g_0000000145FA9A0A);
        sub_0000000140387B90((LootFilterString*)(&((Object_141600200_1*)sub_00000001406A3DB0(pLocal4))->n30), g_0000000145FA9A0B);
    }
    Object_141600200_5 tLocal15;
    if (nLocal1 > 0)
    {
        void* pLocal5 = pArg1->pD8;
        void* pLocal6 = sub_00000001415B1770(pLocal5, nLocal1 - 1);
        Object_141600200_2 tLocal7;
        GetRect((Object_1415B0990*)pLocal6, (Object_1415B0990_2*)(&tLocal7));
        if (pArg1->n204 == 1)
        {
            tLocal7.n00 += tLocal7.n08;
        }
        else
        {
            if (pArg1->n204 == 2)
            {
                tLocal7.n04 += tLocal7.n0C;
            }
            else
            {
                void* pLocal8;
                if (pArg1->n204 == 3 && (tLocal7.n04 += tLocal7.n0C, sub_00000001415B0C20((Object_1415B0C20*)pArg1, pArg1->n208 - sub_00000001408AF210((Object_1408AF210*)pArg1) * tLocal7.n0C), ((Object_141600200_3*)sub_00000001415B0EA0((Object_14069E330*)pArg1, &pLocal8))->n04 < 0))
                {
                    sub_00000001415B0C20((Object_1415B0C20*)pArg1, pArg1->n20C);
                }
            }
        }
        void* pLocal9;
        ((Object_1415B0AE0*)pLocal4)->sub_00000001415B0AE0((void**)sub_000000014041E570((Object_14041E570_1*)(&tLocal7), (Object_14041E570*)(&pLocal9)));
    }
    else
    {
        Object_141600200_4 tLocal12;
        void* pLocal13;
        void* pLocal11;
        void* pLocal10;
        if (pArg1->n204 == 3 && (pLocal10 = pArg1->pD8, pLocal11 = sub_00000001415B1770(pLocal10, nLocal1), GetRect((Object_1415B0990*)pLocal11, (Object_1415B0990_2*)(&tLocal12)), tLocal12.n04 += tLocal12.n0C, sub_00000001415B0C20((Object_1415B0C20*)pArg1, pArg1->n208 - tLocal12.n0C), ((Object_141600200_3*)sub_00000001415B0EA0((Object_14069E330*)pArg1, &pLocal13))->n04 < 0))
        {
            sub_00000001415B0C20((Object_1415B0C20*)pArg1, pArg1->n20C);
        }
        void* pLocal14 = sub_0000000141602490((Object_141602490*)pArg1, &tLocal15);
        void* pLocal16;
        ((Object_1415B0AE0*)pLocal4)->sub_00000001415B0AE0((void**)sub_000000014041E570((Object_14041E570_1*)pLocal14, (Object_14041E570*)(&pLocal16)));
    }
    void* pLocal17;
    Object_141600200_8 tLocal18;
    if (pArg1->pC0 && pArg1->nC8 && (sub_0000000141602440((Object_141602440*)pArg1) == 1.0f || (pLocal17 = pArg1->p90, ((Object_141600200_6*)GetBoundingRectOfChildren((Object_1415B0740_2*)pLocal17, &tLocal15.n10))->n0C < ((Object_141600200_7*)GetRect((Object_1415B0990*)pArg1, (Object_1415B0990_2*)(&tLocal18)))->n0C)))
    {
        void* pLocal19 = pArg1->pC0;
        sub_00000001416172B0((Object_1416171B0*)pLocal19, 1.0f, 1);
    }
    return pLocal4;
}
