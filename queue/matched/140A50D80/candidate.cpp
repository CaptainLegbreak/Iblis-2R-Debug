// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct D2SeedStrc;
struct D2StatListExStrc;
struct Object_14095E090_1;
struct UNIT;
struct Object_140A50C70;
struct Object_140A50D80;
struct Object_140A50D80_2;
struct Object_140A50D80
{
    char n00;                           // 0x00
};
struct D2ItemsTxt
{
    char _unk0x00[0x13A];
    unsigned char n13A;                 // 0x13A
    unsigned char bQuestDifficulty;     // 0x13B
};
struct Object_140A50D80_2
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    unsigned char a15[3];
    int a18[1];
};

void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140912D10(UNIT*, int, int);   // 0x0000000140912D10
// iblis: differs the caller takes 8 bytes
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_00000001409F3E90(UNIT*, int);   // 0x00000001409F3E90
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_00000001409F4DE0(UNIT*, int);   // 0x00000001409F4DE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F6C50(UNIT*, int);   // 0x00000001409F6C50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F6DB0(UNIT*, int);   // 0x00000001409F6DB0
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void sub_0000000140A3F3F0(UNIT*, unsigned char);   // 0x0000000140A3F3F0
void sub_0000000140A3F8B0(UNIT*, int);   // 0x0000000140A3F8B0
void sub_0000000140A3FD80(UNIT*, short, int);   // 0x0000000140A3FD80
int sub_0000000140A40370(UNIT*);   // 0x0000000140A40370
void sub_0000000140A40850(UNIT*, int);   // 0x0000000140A40850
void ITEMS_SetItemRow(UNIT*, int);   // 0x0000000140A409E0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
void sub_0000000140A43DE0(UNIT*, unsigned char);   // 0x0000000140A43DE0
void* sub_0000000140A441D0(UNIT*);   // 0x0000000140A441D0
void sub_0000000140A44550(UNIT*, unsigned char);   // 0x0000000140A44550
int sub_0000000140A4BCA0(void*);   // 0x0000000140A4BCA0
int sub_0000000140A50780(void*, void*);   // 0x0000000140A50780
void sub_0000000140A507C0(UNIT*, void*, int, unsigned int, void*);   // 0x0000000140A507C0
// iblis: differs the caller passes 5 arguments
void sub_0000000140A50980(void*, void*, int, unsigned int);   // 0x0000000140A50980
void sub_0000000140A50B30(UNIT*, void*);   // 0x0000000140A50B30
void sub_0000000140A50C70(void*, void*, Object_140A50C70*, unsigned int);   // 0x0000000140A50C70

// 0x0000000140A50D80
int sub_0000000140A50D80(void* pArg1, void* pArg2, int nArg3, unsigned int nArg4)
{
    int nLocal1 = 0;
    sub_0000000140A50980(pArg1, pArg2, nArg3, nArg4);
    int nLocal2 = sub_0000000140A50780(pArg2, (void*)3);
    if (nLocal2 == 3 || nLocal2 == 5)
    {
        sub_00000001409F6C50((UNIT*)pArg1, sub_0000000140A50780(pArg2, (void*)16));
        sub_00000001409F6DB0((UNIT*)pArg1, sub_0000000140A50780(pArg2, (void*)16));
    }
    else
    {
        sub_0000000140A3F3F0((UNIT*)pArg1, (unsigned char)sub_0000000140A50780(pArg2, (void*)4));
        sub_00000001409F6C50((UNIT*)pArg1, sub_0000000140A50780(pArg2, (void*)4));
        sub_00000001409F6DB0((UNIT*)pArg1, sub_0000000140A50780(pArg2, (void*)4));
        sub_0000000140A43DE0((UNIT*)pArg1, (unsigned char)(sub_0000000140A50780(pArg2, (void*)3) - 1));
    }
    UNITS_ChangeAnimMode((UNIT*)pArg1, nLocal2);
    if (sub_0000000140A40370((UNIT*)pArg1) & 0x10000)
    {
        unsigned long long nLocal3 = (unsigned long long)sub_0000000140A441D0((UNIT*)pArg1);
        ITEMS_SetItemRow((UNIT*)pArg1, sub_0000000140A50780(pArg2, (void*)3));
        sub_0000000140A44550((UNIT*)pArg1, (unsigned char)sub_0000000140A50780(pArg2, (void*)7));
        int nLocal4;
        do
        {
            ((Object_140A50D80*)nLocal3)->n00 = (char)sub_0000000140A50780(pArg2, (void*)(long long)(nArg4 <= 97 ? 7 : 8));
            nLocal4 = ((Object_140A50D80*)nLocal3)->n00;
            ++nLocal3;
        } while (nLocal4);
    }
    else
    {
        int nLocal5;
        if (!nArg3 || nArg4 <= 96)
        {
            nLocal5 = sub_0000000140A50780(pArg2, (void*)32);
        }
        else
        {
            nLocal5 = sub_0000000140A4BCA0(pArg2);
        }
        sub_00000001409F3E90((UNIT*)pArg1, sub_000000014095E120(UnitGetGameVersion((UNIT const*)pArg1), nLocal5));
        if (ITEMSIsA((UNIT*)pArg1, 4))
        {
            sub_0000000140A50B30((UNIT*)pArg1, pArg2);
        }
        if (ITEMSIsA((UNIT*)pArg1, 22))
        {
            if (nLocal5 == 0x20637374)
            {
                sub_0000000140A3FD80((UNIT*)pArg1, 0, 0);
            }
            else
            {
                if (nLocal5 == 0x20637369)
                {
                    sub_0000000140A3FD80((UNIT*)pArg1, 1, 0);
                }
            }
        }
    }
    unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nArg4 > 92)
    {
        int nLocal8;
        D2ItemsTxt* pLocal7 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(nLocal6, sub_0000000140A41D30((UNIT*)pArg1), (Object_14095E090_1*)(&nLocal8));
        if (!pLocal7)
        {
            return -1;
        }
        if (pLocal7->n13A && pLocal7->bQuestDifficulty)
        {
            Object_140A50D80_2* ptStatsDesc = (Object_140A50D80_2*)DataTablesGetItemStatCost(nLocal6, 356);
#line 6392 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
            D2_ASSERT_TEXT(ptStatsDesc, "ptStatsDesc");
            int nLocal10 = sub_0000000140A50780(pArg2, (void*)(unsigned long long)(unsigned int)ptStatsDesc->a15[0]) - ptStatsDesc->a18[0];
            nLocal10 <<= ptStatsDesc->n14;
            void* pLocal11 = sub_0000000140912D10((UNIT*)pArg1, 0, 64);
            if (!pLocal11)
            {
                pLocal11 = sub_0000000140914660(64, 0, 4, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1900));
                sub_0000000140911120((UNIT*)pArg1, (D2StatListExStrc*)pLocal11, 1);
            }
            StatListSetStat(nLocal6, pLocal11, 356, nLocal10, 0);
        }
    }
    sub_0000000140A507C0((UNIT*)pArg1, pArg2, nArg3, nArg4, &nLocal1);
    sub_00000001409F4DE0((UNIT*)pArg1, 0);
    sub_0000000140A3EC10(UNITS_GetSeed((UNIT*)pArg1), 0);
    sub_0000000140A40850((UNIT*)pArg1, 1);
    sub_0000000140A3F8B0((UNIT*)pArg1, 2);
    int nLocal12 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x190E);
    unsigned char nLocal13 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal14 = DataTables_GetItemsTxt(nLocal13, nLocal12);
    sub_0000000140A50C70(pArg1, pArg2, (Object_140A50C70*)pLocal14, nArg4);
    if (nLocal1)
    {
        return -1;
    }
    return 1;
}
