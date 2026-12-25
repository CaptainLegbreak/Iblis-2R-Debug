// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143FCB330;
struct Object_143FCB330_1;
struct Object_143FCB330_2;
struct Object_143FCB330_3;
struct Object_143FCB330_4;
struct Object_143FCB330_5;
struct Object_143FCB330_6;
struct Object_143FCB330_7;
struct Object_143FCBD10;
struct Object_143FCBD10_2;
struct Object_143FD2330;
struct Object_143FCB330_7
{
    void* _unk0x00[3];
};
struct Object_143FCB330_6
{
    void* _unk0x00[3];
};
struct Object_143FCB330_5
{
    void* _unk0x00[3];
};
struct Object_143FCB330_4
{
    void* _unk0x00[3];
};
struct Object_143FCB330_3
{
    void* _unk0x00[3];
};
struct Object_143FCB330_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FCB330_1
{
    void* _unk0x00[3];
};
struct Object_143FCB330
{
    void* _unk0x00[3];
};
struct Object_143FD2330
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

extern char g_00000001489DA382[];   // 0x00000001489DA382
extern char g_00000001489DA383[];   // 0x00000001489DA383
void* sub_0000000140396840(void*);   // 0x0000000140396840
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143F20AC0(void*);   // 0x0000000143F20AC0
int sub_0000000143F25190(void*);   // 0x0000000143F25190
void* sub_0000000143F25270(void*);   // 0x0000000143F25270
void sub_0000000143F31840(void*);   // 0x0000000143F31840
void* sub_0000000143FB84A0(void*, void*);   // 0x0000000143FB84A0
void* sub_0000000143FBDAF0(void*);   // 0x0000000143FBDAF0
void sub_0000000143FCB2E0(void*, int);   // 0x0000000143FCB2E0
void sub_0000000143FCB9C0(void*, void*);   // 0x0000000143FCB9C0
bool sub_0000000143FCBD10(void*, Object_143FCBD10*, Object_143FCBD10_2*);   // 0x0000000143FCBD10
bool sub_0000000143FCBE40(void*, void*, void*);   // 0x0000000143FCBE40
bool sub_0000000143FCBF80(void*, void*, void*);   // 0x0000000143FCBF80
bool sub_0000000143FCC0C0(void*, void*, void*);   // 0x0000000143FCC0C0
void* sub_0000000143FD04A0(void*, void*, void*, void*, void*);   // 0x0000000143FD04A0
void sub_0000000143FD0A80(void*, void*, void*);   // 0x0000000143FD0A80
void* sub_0000000143FD1440(void*, void*);   // 0x0000000143FD1440
bool sub_0000000143FD1520(void*, void*);   // 0x0000000143FD1520
void* sub_0000000143FD1570(void*, void*);   // 0x0000000143FD1570
void* sub_0000000143FD1600(void*);   // 0x0000000143FD1600
bool sub_0000000143FD2330(Object_143FD2330*);   // 0x0000000143FD2330
void* sub_0000000143FD3580(void*);   // 0x0000000143FD3580
void* sub_0000000143FD35C0(void*, void*);   // 0x0000000143FD35C0
void* sub_0000000143FD3670(void*);   // 0x0000000143FD3670
void* sub_0000000143FD38D0(void*, void*, void*);   // 0x0000000143FD38D0

// 0x0000000143FCB330
void sub_0000000143FCB330(Object_143FD2330* pArg1, void* pArg2)
{
    bool bLocal1 = sub_0000000143FD2330(pArg1);
    Object_143FCB330 tLocal2;
    sub_0000000143FD38D0(pArg2, &tLocal2, &bLocal1);
    Object_143FCB330_1 tLocal3;
    if (sub_0000000143FD1520(&tLocal2, sub_0000000143FD35C0(pArg2, &tLocal3)))
    {
        sub_0000000143FCB9C0(pArg1, &((Object_143FCB330_2*)sub_0000000143FD1600(&tLocal2))->n08);
        return;
    }
    if (Byte(sub_0000000143FD2330(pArg1)) == Byte(37))
    {
        Object_143FCB330_3 tLocal4;
        Object_143FCB330_3* pLocal5 = &tLocal4;
        Object_143FD2330* pLocal6 = pArg1;
        void* pLocal7 = (void*)sub_0000000143FCBD10;
        void* pLocal8 = sub_0000000143FD04A0(pLocal5, &pLocal7, &pLocal6, g_00000001489DA382, g_00000001489DA383);
        void* pLocal9 = sub_0000000143FD3670(&pArg1->n48);
        void* pLocal10 = sub_0000000143FD3580(&pArg1->n48);
        sub_0000000143FD0A80(pLocal10, pLocal9, pLocal8);
    }
    else if (Byte(sub_0000000143FD2330(pArg1)) == Byte(45))
    {
        Object_143FCB330_4 tLocal11;
        Object_143FCB330_4* pLocal12 = &tLocal11;
        Object_143FD2330* pLocal13 = pArg1;
        void* pLocal14 = (void*)sub_0000000143FCBE40;
        void* pLocal15 = sub_0000000143FD04A0(pLocal12, &pLocal14, &pLocal13, g_00000001489DA382, g_00000001489DA383);
        void* pLocal16 = sub_0000000143FD3670(&pArg1->n48);
        void* pLocal17 = sub_0000000143FD3580(&pArg1->n48);
        sub_0000000143FD0A80(pLocal17, pLocal16, pLocal15);
        sub_0000000143FCB2E0(pArg1, 7);
    }
    else if (Byte(sub_0000000143FD2330(pArg1)) == Byte(43))
    {
        Object_143FCB330_5 tLocal18;
        Object_143FCB330_5* pLocal19 = &tLocal18;
        Object_143FD2330* pLocal20 = pArg1;
        void* pLocal21 = (void*)sub_0000000143FCBF80;
        void* pLocal22 = sub_0000000143FD04A0(pLocal19, &pLocal21, &pLocal20, g_00000001489DA382, g_00000001489DA383);
        void* pLocal23 = sub_0000000143FD3670(&pArg1->n48);
        void* pLocal24 = sub_0000000143FD3580(&pArg1->n48);
        sub_0000000143FD0A80(pLocal24, pLocal23, pLocal22);
        sub_0000000143FCB2E0(pArg1, 3);
    }
    else
    {
        void* pLocal25 = sub_0000000143F25270(pArg1);
        Object_143FD2330** pLocal26 = (Object_143FD2330**)(&pLocal25);
        if (*pLocal26 && (Byte(sub_0000000143FD2330(*pLocal26)) == Byte(1) || Byte(sub_0000000143FD2330(*pLocal26)) == Byte(14)))
        {
            Object_143FCB330_6 tLocal27;
            Object_143FCB330_6* pLocal28 = &tLocal27;
            Object_143FD2330* pLocal29 = pArg1;
            void* pLocal30 = (void*)sub_0000000143FCC0C0;
            void* pLocal31 = sub_0000000143FD04A0(pLocal28, &pLocal30, &pLocal29, g_00000001489DA382, g_00000001489DA383);
            void* pLocal32 = sub_0000000143FD3670(&pArg1->n48);
            void* pLocal33 = sub_0000000143FD3580(&pArg1->n48);
            sub_0000000143FD0A80(pLocal33, pLocal32, pLocal31);
        }
    }
    if (Byte(sub_0000000143FD2330(pArg1)) == Byte(37) || Byte(sub_0000000143FD2330(pArg1)) == Byte(44) || Byte(sub_0000000143FD2330(pArg1)) == Byte(45) || Byte(sub_0000000143FD2330(pArg1)) == Byte(43))
    {
        unsigned long long nLocal34 = (unsigned long long)(unsigned int)sub_0000000143F25190(pArg1);
        if ((unsigned long long)(long long)sub_0000000143FBDAF0(&pArg1->n48) % nLocal34)
        {
            LogWrite((char const*)"LootFilter", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp", 416, (char const*)"Cannot post-sort uneven data. Using default sorting for category %s instead.", sub_0000000140396840(sub_0000000143F20AC0(pArg1)));
            return;
        }
        Object_143FCB330_7 tLocal35;
        sub_0000000143FB84A0(&tLocal35, &pArg1->n48);
        unsigned long long nLocal36 = (unsigned long long)(long long)sub_0000000143FBDAF0(&pArg1->n48) / nLocal34;
        unsigned long long nLocal37 = 0;
        for (unsigned long long nLocal38 = 0; nLocal38 < nLocal34; ++nLocal38)
        {
            for (unsigned long long nLocal39 = 0; nLocal39 < nLocal36; ++nLocal39)
            {
                unsigned long long nLocal40 = nLocal39 * nLocal34 + nLocal38;
#line 433 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp"
                D2_ASSERT_TEXT(nLocal40 < (unsigned long long)sub_0000000143FBDAF0(&pArg1->n48) && nLocal37 < (unsigned long long)sub_0000000143FBDAF0(&tLocal35), "newIndex < m_childItems.size() && i < unsortedItems.size()");
                void* pLocal41 = sub_0000000143FD1570(&tLocal35, (void*)nLocal37);
                void* pLocal42 = &pArg1->n48;
                sub_0000000143FD1440(sub_0000000143FD1570(pLocal42, (void*)nLocal40), pLocal41);
                ++nLocal37;
            }
        }
        sub_0000000143F31840(&tLocal35);
    }
}
