// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "Fog/NarrowCast.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1419D8BC0;
struct Object_1419D9080;
struct Object_1419D9380;
struct Object_1419DB410_7;
struct Object_1419D6EA0;
struct Object_1419D6EA0_1;
struct Object_1419D6EA0_2;
struct Object_1419D6EA0_3;
struct Object_1419D6EA0_4;
struct Object_1419D6EA0_5;
struct Object_1419D6EA0_6;
struct Object_1419D6EA0_7;
struct Object_1419D6EA0_8;
struct Object_1419D6EA0_9;
struct Object_1419D6EA0_10;
struct Object_1419D6EA0_11;
struct Object_1419D6EA0_12;
struct Object_1419D6EA0_13;
struct At_8 { char _[8]; char b; };
struct Object_1419D6EA0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_1419D6EA0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_1419D6EA0_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned long long n10;             // 0x10
    Object_1419D6EA0_5* p18;            // 0x18
};
struct Object_1419D6EA0_3
{
    char n00;                           // 0x00
};
struct Object_1419D6EA0_4
{
    void* _unk0x00[1];
    unsigned char a08[48];
};
struct Object_1419D6EA0_5
{
    void* p00;                          // 0x00
};
struct Object_1419D6EA0_6
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1419D6EA0_7
{
    void* p00;
    char a08[40];
};
struct Object_1419D6EA0_8
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};
struct Object_1419D6EA0_9
{
    char n00;                           // 0x00
    char _unk0x01[0x2E];
    unsigned char n2F;                  // 0x2F
};
struct Object_1419D6EA0_10
{
    void* p00;
    char a08[248];
};
struct Object_1419D6EA0_11
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xFF];
    unsigned char n100;                 // 0x100
};
struct Object_1419D6EA0_12
{
    long long _unk0x00[32];
};
struct Object_1419D6EA0_13
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xFF];
    unsigned char n100;                 // 0x100
};

void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
int sub_00000001419D8BC0(Object_1419D8BC0*, unsigned int, int);   // 0x00000001419D8BC0
int sub_00000001419D9080(Object_1419D9080*, unsigned int);   // 0x00000001419D9080
int sub_00000001419D9380(Object_1419D9380*, char*, int);   // 0x00000001419D9380
void sub_00000001419D9570(void*, void*);   // 0x00000001419D9570
void sub_00000001419DAFD0(void*, void*);   // 0x00000001419DAFD0
int sub_00000001419DB190(void*, void*, unsigned char);   // 0x00000001419DB190
unsigned int sub_00000001419DB410(void*, Object_1419DB410_7*, void*);   // 0x00000001419DB410
bool sub_00000001419DD0A0(D2AssertSite*, const char*, const void*, const void*);   // 0x00000001419DD0A0
// iblis: differs the variables are handed on by their address
void sub_00000001419F34C0(unsigned char*, int);   // 0x00000001419F34C0
void sub_00000001419F3550(unsigned char*, int);   // 0x00000001419F3550
void SErrDisplayAppFatal(void*, int, void*, ...);   // 0x00000001437D67D0
extern "C" unsigned long long strlen(const char*);

// two buffers of the original stand among the plain locals, which an array of characters or shorts does not: their type holds pointers
struct Text_1419D6EA0 { void* p00; char a08[40]; };
struct Links_1419D6EA0 { void* p00; char a08[696]; };
#define TEXT_1419D6EA0(t) (*(char(*)[48])&t)
#define LINKS_1419D6EA0(t) (*(unsigned short(*)[352])&t)

// 0x00000001419D6EA0
void sub_00000001419D6EA0(void* pArg1, void* ptExcelData, void* ptMem, unsigned int nArg4, unsigned int nArg5, unsigned char nArg6)
{
    Object_1419D6EA0* file = (Object_1419D6EA0*)pArg1;
#line 298 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT_TEXT(file, "file");
#line 299 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT_TEXT(ptExcelData, "ptExcelData");
#line 300 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT_TEXT(ptMem, "ptMem");
#line 301 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT_TEXT(nArg4 > 0, "nMemHgt > 0");
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT_TEXT(nArg5 > 0, "nMemSpan > 0");
    Links_1419D6EA0 tLinks;
    int nLocal2 = sub_00000001419DB410(LINKS_1419D6EA0(tLinks), (Object_1419DB410_7*)file, ptExcelData);
    int nLocal4 = 0;
    int nLocal5 = 0;
    Object_1419D6EA0_2* pLocal6;
    for (; nLocal5 < file->n24; ++nLocal5)
    {
        if (LINKS_1419D6EA0(tLinks)[nLocal5] != 0x7FFF)
        {
            pLocal6 = (Object_1419D6EA0_2*)(&((Object_1419D6EA0_1*)ptExcelData)[(unsigned int)LINKS_1419D6EA0(tLinks)[nLocal5]].n00);
            switch (pLocal6->n08)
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
                nLocal4 = 1;
            }
            }
        }
    }
    void* pLocal7 = ptMem;
    unsigned long long nLocal8;
    int nLocal9;
    unsigned long long nLocal10;
    Text_1419D6EA0 tText;
    int nLocal12;
    unsigned int nLocal14;
    int nLocal15;
    unsigned long long nLocal16;
    Object_1419D6EA0_8* pLocal17;
    if (nLocal4)
    {
        nLocal8 = (unsigned long long)file->p18;
        nLocal9 = 0;
        for (; nLocal9 < file->n20; ++nLocal9)
        {
            nLocal5 = 0;
            for (; nLocal5 < file->n24; ++nLocal5)
            {
                if (LINKS_1419D6EA0(tLinks)[nLocal5] == 0x7FFF)
                {
                    while (((Object_1419D6EA0_3*)nLocal8)->n00)
                    {
                        ++nLocal8;
                    }
                    ++nLocal8;
                }
                else
                {
                    pLocal6 = (Object_1419D6EA0_2*)(&((Object_1419D6EA0_1*)ptExcelData)[(unsigned int)LINKS_1419D6EA0(tLinks)[nLocal5]].n00);
                    nLocal10 = (unsigned long long)((char*)ptMem + pLocal6->n10);
                    switch (pLocal6->n08)
                    {
                    case 10:
                    case 12:
                    case 14:
                    {
                        *(int*)TEXT_1419D6EA0(tText) = 0;
                        nLocal12 = 0;
                        while (((Object_1419D6EA0_3*)nLocal8)->n00 && nLocal12 < 4)
                        {
                            unsigned char nLocal13 = (unsigned char)((Object_1419D6EA0_3*)nLocal8)->n00;
                            ++nLocal8;
                            TEXT_1419D6EA0(tText)[nLocal12] = nLocal13;
                            ++nLocal12;
                        }
                        while (((Object_1419D6EA0_3*)nLocal8)->n00)
                        {
                            ++nLocal8;
                        }
                        ++nLocal8;
                        sub_00000001419DAFD0(TEXT_1419D6EA0(tText), &nLocal14);
                        nLocal15 = sub_00000001419D9080((Object_1419D9080*)pLocal6->p18->p00, nLocal14);
                        switch (pLocal6->n08)
                        {
                        case 10:
                            ((Object_1419D6EA0_6*)nLocal10)->n00 = nLocal14;
                            break;
                        case 12:
#line 375 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
                            D2_ASSERT_TEXT(nLocal15 <= 255, "nIndex <= 0xff");
                            *(unsigned char*)((char*)((void*)nLocal10) + 0) = *(unsigned char*)((char*)&nLocal14 + 0);
                            break;
                        case 14:
#line 379 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
                            D2_ASSERT_TEXT(nLocal15 <= 0xFFFF, "nIndex <= 0xffff");
                            *(unsigned short*)((char*)((void*)nLocal10) + 0) = *(unsigned short*)((char*)&nLocal14 + 0);
                        }
                        break;
                    }
                    case 16:
                    {
                        nLocal16 = nLocal10;
                        pLocal17 = (Object_1419D6EA0_8*)((char*)(void*)nLocal10 + pLocal6->n0C + -1);
                        while (((Object_1419D6EA0_3*)nLocal8)->n00 && (void*)nLocal10 < pLocal17)
                        {
                            unsigned char nLocal18 = (unsigned char)((Object_1419D6EA0_3*)nLocal8)->n00;
                            ++nLocal8;
                            *(unsigned char*)((char*)((void*)nLocal10) + 0) = nLocal18;
                            ++nLocal10;
                        }
                        *(unsigned char*)((char*)((void*)nLocal10) + 0) = 0;
                        while (((Object_1419D6EA0_3*)nLocal8)->n00)
                        {
                            ++nLocal8;
                        }
                        ++nLocal8;
                        sub_00000001419D9570(pLocal6->p18->p00, (void*)nLocal16);
                        break;
                    }
                    case 17:
                    case 18:
                    case 19:
                    case 20:
                    {
                            Object_1419D6EA0_7 tLocal19;
                        nLocal10 = (unsigned long long)(&tLocal19);
                        nLocal16 = nLocal10;
                        pLocal17 = (Object_1419D6EA0_8*)(nLocal10 + 47);
#line 407 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
                        BC_VERIFY_WITH(strlen((const char*)nLocal8) <= 48, "bcStrLen(data) <= TEXCELINDEX_STRSIZE", "\"Excel ID is too long and will be truncated, possibly causing string lookups to fail!\"", sub_00000001419DD0A0, "Excel ID is too long and will be truncated, possibly causing string lookups to fail!", &nLocal8, (const void*)"0");
                        while (((Object_1419D6EA0_3*)nLocal8)->n00 && (void*)nLocal10 < pLocal17)
                        {
                            unsigned char nLocal20 = (unsigned char)((Object_1419D6EA0_3*)nLocal8)->n00;
                            ++nLocal8;
                            *(unsigned char*)((char*)((void*)nLocal10) + 0) = nLocal20;
                            ++nLocal10;
                        }
                        *(unsigned char*)((char*)((void*)nLocal10) + 0) = 0;
                        while (((Object_1419D6EA0_3*)nLocal8)->n00)
                        {
                            ++nLocal8;
                        }
                        ++nLocal8;
                        nLocal15 = sub_00000001419DB190(pLocal6->p18->p00, (void*)nLocal16, 1);
                        nLocal10 = (unsigned long long)((char*)ptMem + pLocal6->n10);
                        if (pLocal6->n08 == 17 || pLocal6->n08 == 19)
                        {
                            *(unsigned short*)((char*)((void*)nLocal10) + 0) = *(unsigned short*)((char*)&nLocal15 + 0);
                        }
                        else
                        {
                            ((Object_1419D6EA0_6*)nLocal10)->n00 = nLocal15;
                        }
                        break;
                    }
                    default:
                        while (((Object_1419D6EA0_3*)nLocal8)->n00)
                        {
                            ++nLocal8;
                        }
                        ++nLocal8;
                    }
                }
            }
#line 433 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
            D2_ASSERT_TEXT(((Object_1419D6EA0_3*)nLocal8)->n00 == 10, "*data == ('\\n')");
            ++nLocal8;
            ptMem = &((char*)ptMem)[nArg5];
        }
    }
    ptMem = pLocal7;
    nLocal8 = (unsigned long long)file->p18;
    nLocal9 = 0;
    for (; nLocal9 < file->n20; ++nLocal9)
    {
        nLocal5 = 0;
        for (; nLocal5 < file->n24; ++nLocal5)
        {
            if (LINKS_1419D6EA0(tLinks)[nLocal5] == 0x7FFF)
            {
                while (((Object_1419D6EA0_3*)nLocal8)->n00)
                {
                    ++nLocal8;
                }
                ++nLocal8;
            }
            else
            {
                pLocal6 = (Object_1419D6EA0_2*)(&((Object_1419D6EA0_1*)ptExcelData)[(unsigned int)LINKS_1419D6EA0(tLinks)[nLocal5]].n00);
                nLocal16 = nLocal8;
                nLocal10 = (unsigned long long)((char*)ptMem + pLocal6->n10);
                pLocal17 = (Object_1419D6EA0_8*)(nLocal10 + (long long)pLocal6->n0C);
                if (pLocal6->n08 == 19)
                {
                    nLocal10 += 2;
                    pLocal17 = (Object_1419D6EA0_8*)(&pLocal17->n02);
                }
                else
                {
                    if (pLocal6->n08 == 20)
                    {
                        nLocal10 += 4;
                        pLocal17 = (Object_1419D6EA0_8*)(&pLocal17->n04);
                    }
                }
                switch (pLocal6->n08)
                {
                case 1:
                case 7:
                case 19:
                case 20:
                {
                    while (((Object_1419D6EA0_3*)nLocal8)->n00 && (void*)nLocal10 < pLocal17)
                    {
                        unsigned char nLocal21 = (unsigned char)((Object_1419D6EA0_3*)nLocal8)->n00;
                        ++nLocal8;
                        *(unsigned char*)((char*)((void*)nLocal10) + 0) = nLocal21;
                        ++nLocal10;
                    }
                    while (((Object_1419D6EA0_3*)nLocal8)->n00)
                    {
                        ++nLocal8;
                    }
                    ++nLocal8;
                    *(unsigned char*)((char*)((void*)nLocal10) + 0) = 0;
                    break;
                }
                case 9:
                {
                    *(int*)TEXT_1419D6EA0(tText) = 0;
                    nLocal12 = 0;
                    while (((Object_1419D6EA0_3*)nLocal8)->n00 && nLocal12 < 4)
                    {
                        unsigned char nLocal22 = (unsigned char)((Object_1419D6EA0_3*)nLocal8)->n00;
                        ++nLocal8;
                        TEXT_1419D6EA0(tText)[nLocal12] = nLocal22;
                        ++nLocal12;
                    }
                    while (((Object_1419D6EA0_3*)nLocal8)->n00)
                    {
                        ++nLocal8;
                    }
                    ++nLocal8;
                    sub_00000001419DAFD0(TEXT_1419D6EA0(tText), (void*)nLocal10);
                    nLocal10 += 4;
                    break;
                }
                case 10:
                case 12:
                case 14:
                case 16:
                case 17:
                case 18:
                    while (((Object_1419D6EA0_3*)nLocal8)->n00)
                    {
                        ++nLocal8;
                    }
                    ++nLocal8;
                    break;
                case 11:
                case 13:
                case 15:
                {
                    *(int*)TEXT_1419D6EA0(tText) = 0;
                    nLocal12 = 0;
                    while (((Object_1419D6EA0_3*)nLocal8)->n00 && nLocal12 < 4)
                    {
                        unsigned char nLocal23 = (unsigned char)((Object_1419D6EA0_3*)nLocal8)->n00;
                        ++nLocal8;
                        TEXT_1419D6EA0(tText)[nLocal12] = nLocal23;
                        ++nLocal12;
                    }
                    while (((Object_1419D6EA0_3*)nLocal8)->n00)
                    {
                        ++nLocal8;
                    }
                    ++nLocal8;
                    sub_00000001419DAFD0(TEXT_1419D6EA0(tText), &nLocal14);
                    nLocal15 = sub_00000001419D8BC0((Object_1419D8BC0*)pLocal6->p18->p00, nLocal14, 1);
                    switch (pLocal6->n08)
                    {
                    case 11:
                        ((Object_1419D6EA0_6*)nLocal10)->n00 = nLocal15;
                        break;
                    case 13:
                        if (nLocal15 >= 255)
                        {
                            sub_0000000141969E50((void*)"Data Table Error: Index out of bounds.\n");
                        }
                        *(unsigned char*)((char*)((void*)nLocal10) + 0) = *(unsigned char*)((char*)&nLocal15 + 0);
                        break;
                    case 15:
                        if (nLocal15 >= 0xFFFF)
                        {
                            sub_0000000141969E50((void*)"Data Table Error: Index out of bounds.\n");
                        }
                        *(unsigned short*)((char*)((void*)nLocal10) + 0) = *(unsigned short*)((char*)&nLocal15 + 0);
                    }
                    break;
                }
                case 21:
                case 22:
                case 23:
                {
                    nLocal16 = (unsigned long long)(TEXT_1419D6EA0(tText));
                    pLocal17 = (Object_1419D6EA0_8*)(nLocal16 + 47);
                    while (((Object_1419D6EA0_3*)nLocal8)->n00 && (void*)nLocal16 < pLocal17)
                    {
                        unsigned char nLocal24 = (unsigned char)((Object_1419D6EA0_3*)nLocal8)->n00;
                        ++nLocal8;
                        ((Object_1419D6EA0_9*)nLocal16)->n00 = (char)nLocal24;
                        ++nLocal16;
                    }
                    ((Object_1419D6EA0_9*)nLocal16)->n00 = 0;
                    while (((Object_1419D6EA0_3*)nLocal8)->n00)
                    {
                        ++nLocal8;
                    }
                    ++nLocal8;
                    nLocal15 = sub_00000001419D9380((Object_1419D9380*)pLocal6->p18->p00, TEXT_1419D6EA0(tText), 1);
                    switch (pLocal6->n08)
                    {
                    case 21:
                        ((Object_1419D6EA0_6*)nLocal10)->n00 = nLocal15;
                        break;
                    case 22:
                        if (nLocal15 > 0xFFFE)
                        {
                            sub_0000000141969E50((void*)"Data Table Error: String Link Index out of bounds.\n");
                        }
                        *(unsigned short*)((char*)((void*)nLocal10) + 0) = *(unsigned short*)((char*)&nLocal15 + 0);
                        break;
                    case 23:
                        if (nLocal15 > 254)
                        {
                            sub_0000000141969E50((void*)"Data Table Error: String Link Index out of bounds.\n");
                        }
                        *(unsigned char*)((char*)((void*)nLocal10) + 0) = *(unsigned char*)((char*)&nLocal15 + 0);
                    }
                    break;
                }
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 8:
                case 29:
                case 30:
                {
                    if (((Object_1419D6EA0_9*)nLocal16)->n00 == 45)
                    {
                        ++nLocal8;
                    }
                    unsigned int nLocal25 = 0;
                    for (; ((Object_1419D6EA0_3*)nLocal8)->n00; ++nLocal8)
                    {
                        nLocal25 = nLocal25 * 10 + ((Object_1419D6EA0_3*)nLocal8)->n00 - 48;
                    }
                    if (((Object_1419D6EA0_9*)nLocal16)->n00 == 45)
                    {
                        nLocal25 = -nLocal25;
                    }
                    ++nLocal8;
                    switch (pLocal6->n08)
                    {
                    case 2:
                        ((Object_1419D6EA0_6*)nLocal10)->n00 = nLocal25;
                        break;
                    case 3:
                        *(unsigned short*)((char*)((void*)nLocal10) + 0) = *(unsigned short*)((char*)&nLocal25 + 0);
                        break;
                    case 8:
                        ((Object_1419D6EA0_6*)nLocal10)->n00 = nLocal25;
                        break;
                    case 4:
                        *(unsigned char*)((char*)((void*)nLocal10) + 0) = *(unsigned char*)((char*)&nLocal25 + 0);
                        break;
                    case 5:
                        if (nLocal16 + 1 != nLocal8)
                        {
                            *(unsigned char*)((char*)((void*)nLocal10) + 0) = *(unsigned char*)((char*)&nLocal25 + 0);
                        }
                        break;
                    case 6:
                        *(unsigned char*)((char*)((void*)nLocal10) + 0) = *(unsigned char*)((char*)&nLocal25 + 0);
                        break;
                    case 29:
                        if (nLocal25)
                        {
                            sub_00000001419F34C0((unsigned char*)nLocal10, pLocal6->n0C);
                        }
                        else
                        {
                            sub_00000001419F3550((unsigned char*)nLocal10, pLocal6->n0C);
                        }
                        break;
                    case 30:
                        if (nLocal25)
                        {
                            sub_00000001419F3550((unsigned char*)nLocal10, pLocal6->n0C);
                            break;
                        }
                        sub_00000001419F34C0((unsigned char*)nLocal10, pLocal6->n0C);
                    }
                    break;
                }
                case 24:
                case 25:
                {
                        Object_1419D6EA0_10 tLocal27;
                    unsigned long long nLocal26 = (unsigned long long)(&tLocal27);
                    pLocal17 = (Object_1419D6EA0_8*)(nLocal26 + 256);
                    while (((Object_1419D6EA0_3*)nLocal8)->n00 && (void*)nLocal26 < pLocal17)
                    {
                        unsigned char nLocal28 = (unsigned char)((Object_1419D6EA0_3*)nLocal8)->n00;
                        ++nLocal8;
                        ((Object_1419D6EA0_11*)nLocal26)->n00 = nLocal28;
                        ++nLocal26;
                    }
                    while (((Object_1419D6EA0_3*)nLocal8)->n00)
                    {
                        ++nLocal8;
                    }
                    ++nLocal8;
                    ((Object_1419D6EA0_11*)nLocal26)->n00 = 0;
                    if (pLocal6->p18)
                    {
                        if (pLocal6->n08 == 24)
                        {
                            *(unsigned short*)((char*)((void*)nLocal10) + 0) = ((unsigned short (*)(void*))pLocal6->p18)(&tLocal27);
                        }
                        else
                        {
                            ((Object_1419D6EA0_6*)nLocal10)->n00 = ((int (*)(void*))pLocal6->p18)(&tLocal27);
                        }
                    }
                    break;
                }
                case 26:
                case 27:
                case 28:
                {
                        Object_1419D6EA0_12 tLocal30;
                    unsigned long long nLocal29 = (unsigned long long)(&tLocal30);
                    pLocal17 = (Object_1419D6EA0_8*)(nLocal29 + 256);
                    nLocal10 = (unsigned long long)ptMem;
                    while (((Object_1419D6EA0_3*)nLocal8)->n00 && (void*)nLocal29 < pLocal17)
                    {
                        unsigned char nLocal31 = (unsigned char)((Object_1419D6EA0_3*)nLocal8)->n00;
                        ++nLocal8;
                        ((Object_1419D6EA0_13*)nLocal29)->n00 = nLocal31;
                        ++nLocal29;
                    }
                    while (((Object_1419D6EA0_3*)nLocal8)->n00)
                    {
                        ++nLocal8;
                    }
                    ++nLocal8;
                    ((Object_1419D6EA0_13*)nLocal29)->n00 = 0;
                    if (pLocal6->p18)
                    {
                        ((void (*)(unsigned char, void*, void*, int, int, int, int))pLocal6->p18)(nArg6, &tLocal30, (void*)nLocal10, sub_0000000140382210((unsigned long long)((void*)pLocal6->n10)), pLocal6->n0C, nLocal9, nLocal5);
                    }
                    break;
                }
                default:
                    SErrDisplayAppFatal((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp", 677, (void*)"Invalid case: %s=%u", (void*)"ptData->nType", pLocal6->n08);
                }
            }
        }
        for (; nLocal5 < nLocal2; ++nLocal5)
        {
            pLocal6 = (Object_1419D6EA0_2*)(&((Object_1419D6EA0_1*)ptExcelData)[(unsigned int)LINKS_1419D6EA0(tLinks)[nLocal5]].n00);
            nLocal10 = (unsigned long long)((char*)ptMem + pLocal6->n10);
            switch (pLocal6->n08)
            {
            case 1:
            case 7:
                *(unsigned char*)((char*)((void*)nLocal10) + 0) = 0;
                break;
            case 2:
                ((Object_1419D6EA0_6*)nLocal10)->n00 = 0;
                break;
            case 3:
                *(unsigned short*)((char*)((void*)nLocal10) + 0) = 0;
                break;
            case 8:
                ((Object_1419D6EA0_6*)nLocal10)->n00 = 0;
                break;
            case 9:
                ((Object_1419D6EA0_6*)nLocal10)->n00 = 0;
                break;
            case 4:
                *(unsigned char*)((char*)((void*)nLocal10) + 0) = 0;
                break;
            case 5:
                *(unsigned char*)((char*)((void*)nLocal10) + 0) = 0;
                break;
            case 6:
                *(unsigned char*)((char*)((void*)nLocal10) + 0) = 0;
                break;
            case 10:
                ((Object_1419D6EA0_6*)nLocal10)->n00 = 0;
                break;
            case 11:
                ((Object_1419D6EA0_6*)nLocal10)->n00 = 0xFFFFFFFF;
                break;
            case 12:
                *(unsigned char*)((char*)((void*)nLocal10) + 0) = 0;
                break;
            case 13:
                *(unsigned char*)((char*)((void*)nLocal10) + 0) = 255;
                break;
            case 14:
                *(unsigned short*)((char*)((void*)nLocal10) + 0) = 0;
                break;
            case 15:
                *(unsigned short*)((char*)((void*)nLocal10) + 0) = 0xFFFF;
                break;
            case 16:
                *(unsigned char*)((char*)((void*)nLocal10) + 0) = 0;
                break;
            case 17:
                *(unsigned short*)((char*)((void*)nLocal10) + 0) = 0;
                break;
            case 18:
                ((Object_1419D6EA0_6*)nLocal10)->n00 = 0;
                break;
            case 19:
                *(unsigned short*)((char*)((void*)nLocal10) + 0) = 0;
                *(unsigned char*)((char*)((void*)nLocal10) + 2) = 0;
                break;
            case 20:
                ((Object_1419D6EA0_6*)nLocal10)->n00 = 0;
                ((Object_1419D6EA0_6*)nLocal10)->n04 = 0;
                break;
            case 21:
                ((Object_1419D6EA0_6*)nLocal10)->n00 = 0xFFFFFFFF;
                break;
            case 22:
                *(unsigned short*)((char*)((void*)nLocal10) + 0) = 0xFFFF;
                break;
            case 23:
                *(unsigned char*)((char*)((void*)nLocal10) + 0) = 255;
                break;
            case 24:
                *(unsigned short*)((char*)((void*)nLocal10) + 0) = 0;
                break;
            case 25:
                ((Object_1419D6EA0_6*)nLocal10)->n00 = 0;
                break;
            case 26:
            case 27:
            case 28:
            {
                if (pLocal6->p18)
                {
                    nLocal10 = (unsigned long long)ptMem;
                    ((void (*)(unsigned char, int, void*, int, int, int, int))pLocal6->p18)(nArg6, 0, (void*)nLocal10, sub_0000000140382210((unsigned long long)((void*)pLocal6->n10)), pLocal6->n0C, nLocal9, nLocal5);
                }
                break;
            }
            case 29:
            case 30:
                break;
            default:
                SErrDisplayAppFatal((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp", 729, (void*)"Invalid case: %s=%u", (void*)"ptData->nType", pLocal6->n08);
            }
        }
#line 733 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
        D2_ASSERT_TEXT(((Object_1419D6EA0_3*)nLocal8)->n00 == 10, "*data == ('\\n')");
        ++nLocal8;
        ptMem = &((char*)ptMem)[nArg5];
    }
}
