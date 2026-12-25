// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419DE540;
struct Object_1419D95A0;
struct Object_1419D95A0_1;
struct Object_1419D95A0_2;
struct Object_1419D95A0_3;
struct Object_1419D95A0_4;
struct Object_1419D95A0_5;
struct Object_1419D95A0_6;
struct Object_1419D95A0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1419D95A0_1
{
    int n00;                            // 0x00
};
struct Object_1419D95A0_2
{
    long long _unk0x00[3];
};
struct Object_1419D95A0_3
{
    void* _unk0x00[3];
};
struct Object_1419D95A0_4
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[2];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[2];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[3];
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    int _unk0x84;
    void* _unk0x88[3];
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[3];
};
struct Object_1419D95A0_5
{
    void* _unk0x00[3];
};
struct Object_1419D95A0_6
{
    void* _unk0x00[4];
};

extern void* g_0000000149A42D38;   // 0x0000000149A42D38
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001406B7610(void*);   // 0x00000001406B7610
void* sub_00000001406B8ED0(void*, void*);   // 0x00000001406B8ED0
void* sub_00000001406BAB00(void*);   // 0x00000001406BAB00
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void* sub_00000001419DE540(Object_1419DE540*, Object_1419DE540*, void*, int);   // 0x00000001419DE540
void* sub_00000001419DEA50(void*, void*);   // 0x00000001419DEA50
bool sub_00000001419DF230(void*, void*);   // 0x00000001419DF230
void* sub_00000001419E1AD0(void*, void*);   // 0x00000001419E1AD0

// 0x00000001419D95A0
void* sub_00000001419D95A0(void* hIndex, int nArg2, int nArg3)
{
#line 926 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT_TEXT(hIndex, "hIndex");
    if (!hIndex)
    {
        if (nArg3)
        {
            DebugTrace("null index");
        }
        return g_0000000149A42D38;
    }
    Object_1419D95A0* pLocal1 = (Object_1419D95A0*)hIndex;
    if (nArg2 < 0 || (void*)(long long)nArg2 >= sub_00000001406BAB00(&pLocal1->n18))
    {
        if (nArg3)
        {
            DebugTrace("index out of bounds");
        }
        return g_0000000149A42D38;
    }
    int nLocal3;
    int nLocal2 = ((Object_1419D95A0_1*)sub_00000001419DEA50(&nLocal3, &nArg2))->n00;
    int nLocal4 = nLocal2;
    void* pLocal5 = &pLocal1->n18;
    Object_1419D95A0_3 tLocal6;
    Object_1419D95A0_4 tLocal7;
    *(Object_1419D95A0_2*)(&tLocal7.n18) = *(Object_1419D95A0_2*)sub_00000001406B8ED0(pLocal5, &tLocal6);
    *(Object_1419D95A0_2*)(&tLocal7.n48) = *(Object_1419D95A0_2*)(&tLocal7.n18);
    void* pLocal8 = &pLocal1->n18;
    Object_1419D95A0_5 tLocal9;
    *(Object_1419D95A0_2*)(&tLocal7.n30) = *(Object_1419D95A0_2*)sub_00000001419E1AD0(pLocal8, &tLocal9);
    *(Object_1419D95A0_2*)(&tLocal7.n60) = *(Object_1419D95A0_2*)(&tLocal7.n30);
    *(Object_1419D95A0_2*)(&tLocal7.n80) = *(Object_1419D95A0_2*)(&tLocal7.n48);
    *(Object_1419D95A0_2*)(&tLocal7.nA0) = *(Object_1419D95A0_2*)(&tLocal7.n60);
    sub_00000001419DE540((Object_1419DE540*)(&tLocal7), (Object_1419DE540*)(&tLocal7.nA0), &tLocal7.n80, nLocal4);
    void* pLocal10 = &pLocal1->n18;
    Object_1419D95A0_6 tLocal11;
    if (sub_00000001419DF230(&tLocal7, sub_00000001406B8ED0(pLocal10, &tLocal11)))
    {
        if (nArg3)
        {
            DebugTrace("index out of bounds");
        }
        return g_0000000149A42D38;
    }
    return sub_000000014033DC20(sub_00000001406B7610(&tLocal7));
}
