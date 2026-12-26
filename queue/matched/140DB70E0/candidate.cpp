// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2ItemCellStrc
{
    unsigned short nX;                  // 0x00
    unsigned short nY;                  // 0x02
};
struct Object_140600F40;
struct Object_140C9ED20;
struct Object_140DC0640;
struct Object_140DC2340;
struct Object_140DC2340_1;
struct UNIT;
struct Object_140DB70E0;
struct Object_140DB70E0_1;
struct Object_140DB70E0_2;
struct Object_140DB70E0_3;
struct Object_140DB70E0_4;
struct Object_140DB70E0_5;
struct Object_140DB70E0_6;
struct Object_140DB70E0_7;
struct Object_140DB70E0_8;
struct Object_140DB70E0_9;
struct Object_140DB70E0_10;
struct Object_140DB70E0_11;
struct Object_140DB70E0
{
    void* _unk0x00[3];
};
struct Object_140DB70E0_1
{
    void* _unk0x00[3];
};
struct Object_140DB70E0_2
{
    void* p00;                          // 0x00
};
struct Object_140DB70E0_3
{
};
struct Object_140DB70E0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140DB70E0_5
{
    void* p00;                          // 0x00
};
struct Object_140DB70E0_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140DB70E0_7
{
    int n00;                            // 0x00
};
struct Object_140DB70E0_8
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140DB70E0_9
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140DB70E0_10
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
};
struct Object_140DB70E0_11
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};

struct Buffer_140C8B960
{
    ~Buffer_140C8B960();   // 0x0000000140C8B960
    void* _unk0x00[1];
};
extern unsigned char g_0000000145D5BB93;   // 0x0000000145D5BB93
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_0000000140600F40(Object_140600F40*, void*);   // 0x0000000140600F40
void* sub_00000001407279C0(void*, unsigned char);   // 0x00000001407279C0
void sub_0000000140A44100(UNIT*, unsigned char);   // 0x0000000140A44100
void sub_0000000140C8B430(void*);   // 0x0000000140C8B430
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
bool sub_0000000140DC0640(Object_140DC0640*, void*, void*);   // 0x0000000140DC0640
void* sub_0000000140DC19A0(void*);   // 0x0000000140DC19A0
void* sub_0000000140DC1E30(void*);   // 0x0000000140DC1E30
void* sub_0000000140DC2340(void**, Object_140DC2340*, Object_140DC2340*, Object_140DC2340_1*, Object_140DC2340_1*, void*, unsigned char);   // 0x0000000140DC2340
// iblis: differs the caller passes 1 byte
void sub_0000000140DC24D0(void*, void*, unsigned char);   // 0x0000000140DC24D0
void sub_0000000140DC2A60(void*, void*);   // 0x0000000140DC2A60
void* sub_0000000140DC2F60(void*, void*);   // 0x0000000140DC2F60
void* sub_0000000140DC5190(void*);   // 0x0000000140DC5190
void* sub_0000000140DC5230(void*);   // 0x0000000140DC5230
unsigned long long sub_0000000140DC58F0(void*);   // 0x0000000140DC58F0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DD98E0_PlaceItem(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the caller passes 4 bytes

// 0x0000000140DB70E0
void* sub_0000000140DB70E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140DB70E0 tLocal1;
    sub_0000000140C8B430(&tLocal1);
    Object_140DB70E0_1 tLocal2;
    sub_0000000140C8B430(&tLocal2);
    void* pLocal3;
    sub_0000000140DC2A60(&pLocal3, &pArg2);
    Object_140DB70E0_2* pLocal4 = (Object_140DB70E0_2*)(&pLocal3);
    void* pLocal5 = pLocal4->p00;
    void* pLocal6 = pLocal5;
    void* pLocal7 = sub_0000000140DC1E30(pArg5);
    void* pLocal8 = sub_0000000140DC19A0(pArg5);
    void* pLocal10;
    void* pLocal9;
    void* pLocal11;
    void* pLocal12;
    if (sub_0000000140DC0640((Object_140DC0640*)pLocal8, pLocal7, pLocal6) || (pLocal9 = pLocal4->p00, pLocal10 = pLocal9, pLocal11 = sub_0000000140DC1E30(pArg6), pLocal12 = sub_0000000140DC19A0(pArg6), sub_0000000140DC0640((Object_140DC0640*)pLocal12, pLocal11, pLocal10)))
    {
        sub_00000001407279C0(pArg1, g_0000000145D5BB93);
        ((Buffer_140C8B960*)(&tLocal2))->Buffer_140C8B960::~Buffer_140C8B960();
        ((Buffer_140C8B960*)(&tLocal1))->Buffer_140C8B960::~Buffer_140C8B960();
        ((Buffer_140C8B960*)pArg5)->Buffer_140C8B960::~Buffer_140C8B960();
        ((Buffer_140C8B960*)pArg6)->Buffer_140C8B960::~Buffer_140C8B960();
        return pArg1;
    }
    Object_140DB70E0_3 tLocal14 = {};
    Object_140DB70E0_4* pLocal13 = (Object_140DB70E0_4*)(&tLocal14);
    unsigned char nLocal15 = pLocal13->n00;
    unsigned char nLocal16 = nLocal15;
    void* pLocal17 = sub_0000000140DC1E30(pArg5);
    void* pLocal18 = sub_0000000140DC19A0(pArg5);
    sub_0000000140DC24D0(pLocal18, pLocal17, nLocal16);
    unsigned char nLocal19 = pLocal13->n00;
    unsigned char nLocal20 = nLocal19;
    void* pLocal21 = sub_0000000140DC1E30(pArg6);
    void* pLocal22 = sub_0000000140DC19A0(pArg6);
    sub_0000000140DC24D0(pLocal22, pLocal21, nLocal20);
    unsigned char nLocal23 = pLocal13->n00;
    unsigned char nLocal24 = nLocal23;
    unsigned char nLocal25 = nLocal24;
    unsigned char nLocal26 = nLocal25;
    unsigned char nLocal27 = nLocal26;
    void* pLocal29;
    void* pLocal28 = ((Object_140DB70E0_5*)sub_0000000140DC2F60(&pLocal29, &tLocal2))->p00;
    void* pLocal30 = pLocal28;
    void* pLocal31 = pLocal30;
    void* pLocal32 = pLocal31;
    void* pLocal33 = pLocal32;
    void* pLocal34 = sub_0000000140DC5230(pArg6);
    void* pLocal35 = sub_0000000140DC5190(pArg6);
    void* pLocal36 = sub_0000000140DC5230(pArg5);
    void* pLocal37 = sub_0000000140DC5190(pArg5);
    void* pLocal38;
    sub_0000000140DC2340(&pLocal38, (Object_140DC2340*)pLocal37, (Object_140DC2340*)pLocal36, (Object_140DC2340_1*)pLocal35, (Object_140DC2340_1*)pLocal34, pLocal33, nLocal27);
    unsigned char nLocal39 = pLocal13->n00;
    unsigned char nLocal40 = nLocal39;
    unsigned char nLocal41 = nLocal40;
    unsigned char nLocal42 = nLocal41;
    unsigned char nLocal43 = nLocal42;
    void* pLocal45;
    void* pLocal44 = ((Object_140DB70E0_5*)sub_0000000140DC2F60(&pLocal45, &tLocal1))->p00;
    void* pLocal46 = pLocal44;
    void* pLocal47 = pLocal46;
    void* pLocal48 = pLocal47;
    void* pLocal49 = pLocal48;
    void* pLocal50 = sub_0000000140DC5230(pArg5);
    void* pLocal51 = sub_0000000140DC5190(pArg5);
    void* pLocal52 = sub_0000000140DC5230(pArg6);
    void* pLocal53 = sub_0000000140DC5190(pArg6);
    void* pLocal54;
    sub_0000000140DC2340(&pLocal54, (Object_140DC2340*)pLocal53, (Object_140DC2340*)pLocal52, (Object_140DC2340_1*)pLocal51, (Object_140DC2340_1*)pLocal50, pLocal49, nLocal43);
    unsigned long long nLocal55 = sub_0000000140DC58F0(&tLocal1);
    void* pLocal56 = &tLocal1;
    Object_140DB70E0_6* pLocal57 = (Object_140DB70E0_6*)sub_0000000140DC5190(pLocal56);
    void* pLocal58 = sub_0000000140DC5230(pLocal56);
    for (; pLocal57 != pLocal58; pLocal57 = (Object_140DB70E0_6*)(&pLocal57->n10))
    {
        Object_140DB70E0_7* pLocal59 = (Object_140DB70E0_7*)pLocal57;
        void* hItem = SUNIT_GetServerUnit((Object_140C9ED20*)pArg2, 4, pLocal59->n00);
#line 1913 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        D2_ASSERT_TEXT(hItem, "hItem");
        sub_0000000140A44100((UNIT*)hItem, 1);
        D2ItemCellStrc tLocal61;
        tLocal61.nX = (unsigned short)UnitGetGameX((UNIT*)hItem);
        tLocal61.nY = (unsigned short)UnitGetGameY((UNIT*)hItem);
        sub_0000000140DD98E0_PlaceItem((D2GameStrc*)pArg2, (UNIT*)pArg4, (UNIT*)hItem, 32, 4, 0, 1, 0, tLocal61);
        sub_0000000140A44100((UNIT*)hItem, 0);
    }
    nLocal55 += sub_0000000140DC58F0(&tLocal2);
    void* pLocal62 = &tLocal2;
    Object_140DB70E0_9* pLocal63 = (Object_140DB70E0_9*)sub_0000000140DC5190(pLocal62);
    void* pLocal64 = sub_0000000140DC5230(pLocal62);
    for (; pLocal63 != pLocal64; pLocal63 = (Object_140DB70E0_9*)(&pLocal63->n10))
    {
        Object_140DB70E0_10* pLocal65 = (Object_140DB70E0_10*)pLocal63;
        void* hItem = SUNIT_GetServerUnit((Object_140C9ED20*)pArg2, 4, pLocal65->n00);
#line 1941 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        D2_ASSERT_TEXT(hItem, "hItem");
        D2ItemCellStrc tLocal67;
        tLocal67.nX = pLocal65->n0C;
        tLocal67.nY = pLocal65->n0E;
        sub_0000000140DD98E0_PlaceItem((D2GameStrc*)pArg2, (UNIT*)pArg4, (UNIT*)hItem, pLocal65->n08 | 1, 2, 0, 1, 0, tLocal67);
    }
    sub_0000000140600F40((Object_140600F40*)pArg1, &nLocal55);
    ((Buffer_140C8B960*)(&tLocal2))->Buffer_140C8B960::~Buffer_140C8B960();
    ((Buffer_140C8B960*)(&tLocal1))->Buffer_140C8B960::~Buffer_140C8B960();
    ((Buffer_140C8B960*)pArg5)->Buffer_140C8B960::~Buffer_140C8B960();
    ((Buffer_140C8B960*)pArg6)->Buffer_140C8B960::~Buffer_140C8B960();
    return pArg1;
}
