// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_VERIFY_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_VERIFY_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419D9080;
struct Object_1419DB410_7;
struct Object_1419DA9A0;
struct Object_1419DA9A0_1;
struct Object_1419DA9A0_2;
struct Object_1419DA9A0_3;
struct Object_1419DA9A0_4;
struct Object_1419DA9A0_5;
struct Object_1419DA9A0_6;
struct Object_1419DA9A0_7;
struct Object_1419DA9A0_8;
struct Object_1419DA9A0
{
    long long _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_1419DA9A0_1
{
    unsigned int n00;                   // 0x00
    void* p04;                          // 0x04
    void* p0C;                          // 0x0C
    int n14;                            // 0x14
    char _unk0x18[0x4];
};
#pragma pack(pop)
struct Object_1419DA9A0_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_1419DA9A0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_1419DA9A0_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    Object_1419DA9A0_6* p18;            // 0x18
};
struct Object_1419DA9A0_5
{
    char n00;                           // 0x00
};
struct Object_1419DA9A0_6
{
    void* p00;                          // 0x00
};
struct Object_1419DA9A0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1419DA9A0_8
{
    long long _unk0x00[7];
};

void* Static_140345050(void*);   // 0x0000000140345050
void sub_0000000140345710(void*);   // 0x0000000140345710
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void sub_00000001403E5490(void*, void*);   // 0x00000001403E5490
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_00000001419D9080(Object_1419D9080*, unsigned int);   // 0x00000001419D9080
void sub_00000001419D9570(void*, void*);   // 0x00000001419D9570
void sub_00000001419DAFD0(void*, void*);   // 0x00000001419DAFD0
int sub_00000001419DB190(void*, void*, unsigned char);   // 0x00000001419DB190
unsigned int sub_00000001419DB410(void*, Object_1419DB410_7*, void*);   // 0x00000001419DB410
extern "C" unsigned long long strlen(const char*);

bool sub_00000001419DD0A0(void*, void*, void*, void*);   // 0x00000001419DD0A0
// iblis: differs what a check hands on is known by its address here

struct Ck_tLocal2 { void* v[(sizeof(Object_1419DA9A0)+7)/8]; };

struct Ck_aLocal10 { void* v[(sizeof(unsigned char[48])+7)/8]; };

// 0x00000001419DA9A0
void sub_00000001419DA9A0(void* pArg1, void* ptExcelData, unsigned int nArg3)
{
    Object_1419DA9A0_2* file = (Object_1419DA9A0_2*)pArg1;
    Ck_tLocal2 tLocal2;
    Static_140345050((Object_1419DA9A0*)&tLocal2);
#line 1366 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT_TEXT(file, "file");
#line 1367 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT_TEXT(ptExcelData, "ptExcelData");
#line 1368 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT_TEXT(nArg3 > 0, "nMemHgt > 0");
    unsigned int tLocal3_n00;
    void* tLocal3_p04;
    void* tLocal3_p0C;
    int tLocal3_n14;
    unsigned short aLocal4[352];
    tLocal3_n14 = sub_00000001419DB410(aLocal4, (Object_1419DB410_7*)file, ptExcelData);
    int nLocal5 = 0;
    int nLocal6 = 0;
    Object_1419DA9A0_4* pLocal7;
    for (; nLocal6 < file->n24; ++nLocal6)
    {
        if (aLocal4[nLocal6] != 0x7FFF)
        {
            pLocal7 = (Object_1419DA9A0_4*)(&((Object_1419DA9A0_3*)ptExcelData)[(unsigned int)aLocal4[nLocal6]].n00);
            switch (pLocal7->n08)
            {
            case 10:
            case 12:
            case 14:
            case 16:
            case 17:
            case 18:
            case 19:
            case 20:
            {
                nLocal5 = 1;
            }
            }
        }
    }
    if (!nLocal5)
    {
        sub_0000000140345710((Object_1419DA9A0*)&tLocal2);
        return;
    }
    unsigned long long nLocal8 = (unsigned long long)file->p18;
    int nLocal9 = 0;
    for (; nLocal9 < file->n20; ++nLocal9)
    {
        nLocal6 = 0;
        for (; nLocal6 < file->n24; ++nLocal6)
        {
            if (aLocal4[nLocal6] == 0x7FFF)
            {
                while (((Object_1419DA9A0_5*)nLocal8)->n00)
                {
                    ++nLocal8;
                }
                ++nLocal8;
            }
            else
            {
                pLocal7 = (Object_1419DA9A0_4*)(&((Object_1419DA9A0_3*)ptExcelData)[(unsigned int)aLocal4[nLocal6]].n00);
                switch (pLocal7->n08)
                {
                case 10:
                case 12:
                case 14:
                {
                        Ck_aLocal10 aLocal10;
                    *(int*)((char*)&(*(unsigned char(*)[48])&aLocal10) + 0) = 0;
                    int nLocal11 = 0;
                    while (((Object_1419DA9A0_5*)nLocal8)->n00 && nLocal11 < 4)
                    {
                        unsigned char nLocal12 = (unsigned char)((Object_1419DA9A0_5*)nLocal8)->n00;
                        ++nLocal8;
                        (*(unsigned char(*)[48])&aLocal10)[nLocal11] = nLocal12;
                        ++nLocal11;
                    }
                    while (((Object_1419DA9A0_5*)nLocal8)->n00)
                    {
                        ++nLocal8;
                    }
                    ++nLocal8;
                    sub_00000001419DAFD0((*(unsigned char(*)[48])&aLocal10), &tLocal3_n00);
                    sub_00000001419D9080((Object_1419D9080*)pLocal7->p18->p00, tLocal3_n00);
                    break;
                }
                    unsigned long long nLocal13;
                case 16:
                {
                    sub_00000001403E5490((Object_1419DA9A0*)&tLocal2, (void*)(long long)pLocal7->n0C);
                    nLocal13 = (unsigned long long)sub_0000000140347B60((Object_1419DA9A0*)&tLocal2);
                    tLocal3_p0C = (void*)nLocal13;
                    tLocal3_p04 = (char*)(void*)nLocal13 + pLocal7->n0C + -1;
                    while (((Object_1419DA9A0_5*)nLocal8)->n00 && (void*)nLocal13 < tLocal3_p04)
                    {
                        unsigned char nLocal14 = (unsigned char)((Object_1419DA9A0_5*)nLocal8)->n00;
                        ++nLocal8;
                        ((Object_1419DA9A0_7*)nLocal13)->n00 = nLocal14;
                        ++nLocal13;
                    }
                    ((Object_1419DA9A0_7*)nLocal13)->n00 = 0;
                    while (((Object_1419DA9A0_5*)nLocal8)->n00)
                    {
                        ++nLocal8;
                    }
                    ++nLocal8;
                    sub_00000001419D9570(pLocal7->p18->p00, tLocal3_p0C);
                    break;
                }
                case 17:
                case 18:
                case 19:
                case 20:
                {
                        Object_1419DA9A0_8 tLocal15;
                    nLocal13 = (unsigned long long)(&tLocal15);
                    tLocal3_p0C = (void*)nLocal13;
                    tLocal3_p04 = (void*)(nLocal13 + 47);
#line 1460 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
                    BC_VERIFY_SAY(strlen((const char*)nLocal8) <= 48, (&c0 = *(char*)(&nLocal8)), "bcStrLen(data) <= TEXCELINDEX_STRSIZE", "\"Excel ID is too long and will be truncated, possibly causing string lookups to fail!\"", return sub_00000001419DD0A0(&site, (void*)"Excel ID is too long and will be truncated, possibly causing string lookups to fail!", (&c0), (void*)"0"););
                    while (((Object_1419DA9A0_5*)nLocal8)->n00 && (void*)nLocal13 < tLocal3_p04)
                    {
                        unsigned char nLocal16 = (unsigned char)((Object_1419DA9A0_5*)nLocal8)->n00;
                        ++nLocal8;
                        ((Object_1419DA9A0_7*)nLocal13)->n00 = nLocal16;
                        ++nLocal13;
                    }
                    ((Object_1419DA9A0_7*)nLocal13)->n00 = 0;
                    while (((Object_1419DA9A0_5*)nLocal8)->n00)
                    {
                        ++nLocal8;
                    }
                    ++nLocal8;
                    sub_00000001419DB190(pLocal7->p18->p00, tLocal3_p0C, 1);
                    break;
                }
                default:
                    while (((Object_1419DA9A0_5*)nLocal8)->n00)
                    {
                        ++nLocal8;
                    }
                    ++nLocal8;
                }
            }
        }
#line 1481 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
        D2_ASSERT_TEXT(((Object_1419DA9A0_5*)nLocal8)->n00 == 10, "*data == ('\\n')");
        ++nLocal8;
    }
    sub_0000000140345710((Object_1419DA9A0*)&tLocal2);
}
