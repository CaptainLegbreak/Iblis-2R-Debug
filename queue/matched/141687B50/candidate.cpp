// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct LootFilterString;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_141602570;
struct Object_14168B430;
struct Object_141687B50;
struct Object_141687B50_1;
struct Object_141687B50_2;
struct Object_141687B50_3;
struct Object_141687B50_4;
struct Object_141687B50_5;
struct Object_141687B50
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
    void* pD8;                          // 0xD8
    int nE0;                            // 0xE0
    char _unk0xE4[0x3C];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x149];
    unsigned char n26A;                 // 0x26A
    char _unk0x26B[0x65];
    unsigned char n2D0;                 // 0x2D0
};
struct Object_141687B50_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_141687B50_2
{
    Object_141687B50_2() = default; Object_141687B50_2(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_141687B50_3
{
    void* _unk0x00[3];
};
struct Object_141687B50_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_141687B50_5
{
    void* p00;                          // 0x00
};
struct Interface_141687B50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(int);
    virtual void vf10(int);
};

extern char g_0000000145FBB6FD[];   // 0x0000000145FBB6FD
extern char g_0000000145FBB6FE[];   // 0x0000000145FBB6FE
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_00000001406A3DB0(void*);   // 0x00000001406A3DB0
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001415B1770(void*, int);   // 0x00000001415B1770
void* sub_0000000141601D70(void*, void*, void*);   // 0x0000000141601D70
void sub_00000001416024E0(void*, unsigned char);   // 0x00000001416024E0
void sub_0000000141602570(Object_141602570*, void*);   // 0x0000000141602570
void sub_000000014168B110(void*, void*);   // 0x000000014168B110
bool sub_000000014168B430(Object_14168B430**);   // 0x000000014168B430
void* sub_000000014168C120(void*);   // 0x000000014168C120
void* sub_000000014168C160(void*);   // 0x000000014168C160
void sub_000000014168C780(void*, void*);   // 0x000000014168C780

// 0x0000000141687B50
void sub_0000000141687B50(Object_141687B50* pArg1)
{
    void* pLocal1;
    sub_000000014168B110(&pLocal1, pArg1);
    int nLocal2 = 0;
    while (!sub_000000014168B430((Object_14168B430**)(&pLocal1)))
    {
        void* pLocal3 = pArg1->pD8;
        void* pLocal4 = sub_0000000141601D70(pLocal3, pArg1->pD0, (void*)"ListItem");
        sub_0000000141602570((Object_141602570*)pLocal4, &pArg1->n120);
        sub_00000001416024E0(pLocal4, pArg1->n26A);
        if (pArg1->nE0 == 2)
        {
            sub_0000000140387B90((LootFilterString*)sub_00000001406A3DB0(pLocal4), g_0000000145FBB6FD);
            sub_0000000140387B90((LootFilterString*)(&((Object_141687B50_1*)sub_00000001406A3DB0(pLocal4))->n30), g_0000000145FBB6FE);
        }
        if (nLocal2 > 0)
        {
            void* pLocal5 = pArg1->pD8;
            void* pLocal6 = sub_00000001415B1770(pLocal5, nLocal2 - 1);
            Object_141687B50_2 tLocal7;
            GetRect((Object_1415B0990*)pLocal6, (Object_1415B0990_2*)(&tLocal7));
            if (pArg1->nE0 == 2)
            {
                tLocal7.n04 += tLocal7.n0C;
            }
            else
            {
                if (pArg1->nE0 == 1)
                {
                    tLocal7.n00 += tLocal7.n08;
                }
            }
            void* pLocal9;
            void* pLocal8 = sub_000000014041E570((Object_14041E570_1*)(&tLocal7), (Object_14041E570*)(&pLocal9));
            sub_00000001415B0AE0(pLocal4, pLocal8);
        }
        else
        {
            void* pLocal10 = pArg1->pD0;
            Object_141687B50_3 tLocal12;
            void* pLocal11 = GetRect((Object_1415B0990*)pLocal10, (Object_1415B0990_2*)(&tLocal12));
            void* pLocal14;
            void* pLocal13 = sub_000000014041E570((Object_14041E570_1*)pLocal11, (Object_14041E570*)(&pLocal14));
            sub_00000001415B0AE0(pLocal4, pLocal13);
        }
        void* pLocal15 = &pArg1->n2D0;
        sub_000000014168C780(pLocal15, &pLocal4);
        ++nLocal2;
    }
    void* pLocal16 = &pArg1->n2D0;
    Object_141687B50_4* pLocal17 = (Object_141687B50_4*)sub_000000014168C120(pLocal16);
    void* pLocal18 = sub_000000014168C160(pLocal16);
    for (; pLocal17 != pLocal18; pLocal17 = (Object_141687B50_4*)(&pLocal17->n08))
    {
        Object_141687B50_5* pLocal19 = (Object_141687B50_5*)pLocal17;
        ((Interface_141687B50*)pLocal19->p00)->vf9(0);
        ((Interface_141687B50*)pLocal19->p00)->vf10(0);
    }
}
