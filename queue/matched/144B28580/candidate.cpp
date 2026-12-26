// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144B27A60;
struct Object_144B27A60_1;
struct Object_144B27D40;
struct Object_144B27D40_1;
struct Object_144B28020;
struct Object_144B28020_1;
struct Object_144B282C0;
struct Object_144B282C0_1;
struct Object_144B292E0;
struct Object_144B292E0_1;
struct Object_144B296F0;
struct Object_144B296F0_1;
struct Object_144B28580;
struct Object_144B28580_1;
struct Object_144B28580
{
    unsigned long long n00;             // 0x00
};
struct Object_144B28580_1
{
    char n00;                           // 0x00
};

void* sub_0000000144B27A60(Object_144B27A60_1*, Object_144B27A60*);   // 0x0000000144B27A60
void* sub_0000000144B27D40(Object_144B27D40_1*, Object_144B27D40*);   // 0x0000000144B27D40
void* sub_0000000144B28020(Object_144B28020_1*, Object_144B28020**);   // 0x0000000144B28020
void* sub_0000000144B282C0(Object_144B282C0*, Object_144B282C0_1*);   // 0x0000000144B282C0
void* sub_0000000144B292E0(Object_144B292E0*, Object_144B292E0_1*);   // 0x0000000144B292E0
void* sub_0000000144B296F0(Object_144B296F0_1*, Object_144B296F0*);   // 0x0000000144B296F0
bool sub_0000000144B2DA70(unsigned char);   // 0x0000000144B2DA70
void sub_0000000144B3EF80(void*, void*);   // 0x0000000144B3EF80

// 0x0000000144B28580
void* sub_0000000144B28580(void* pArg1, Object_144B28580* pArg2)
{
    switch (((unsigned char*)((void*)pArg2->n00))[0])
    {
    default:
        return sub_0000000144B282C0((Object_144B282C0*)pArg1, (Object_144B282C0_1*)pArg2);
    case 63:
        ++pArg2->n00;
        if (((char)((unsigned char*)((void*)pArg2->n00))[0] == 120 || (char)((unsigned char*)((void*)pArg2->n00))[0] == 88) && ((char)((unsigned char*)((void*)pArg2->n00))[1] == 109 || (char)((unsigned char*)((void*)pArg2->n00))[1] == 77) && ((char)((unsigned char*)((void*)pArg2->n00))[2] == 108 || (char)((unsigned char*)((void*)pArg2->n00))[2] == 76) && sub_0000000144B2DA70(((unsigned char*)((void*)pArg2->n00))[3]))
        {
            pArg2->n00 += 4;
            return sub_0000000144B296F0((Object_144B296F0_1*)pArg1, (Object_144B296F0*)pArg2);
        }
        else
        {
            return sub_0000000144B292E0((Object_144B292E0*)pArg1, (Object_144B292E0_1*)pArg2);
        }
    case 33:
        switch (((unsigned char*)((void*)pArg2->n00))[1])
        {
        case 45:
            if ((char)((unsigned char*)((void*)pArg2->n00))[2] == 45)
            {
                pArg2->n00 += 3;
                return sub_0000000144B27D40((Object_144B27D40_1*)pArg1, (Object_144B27D40*)pArg2);
            }
            break;
        case 91:
            if ((char)((unsigned char*)((void*)pArg2->n00))[2] == 67 && (char)((unsigned char*)((void*)pArg2->n00))[3] == 68 && (char)((unsigned char*)((void*)pArg2->n00))[4] == 65 && (char)((unsigned char*)((void*)pArg2->n00))[5] == 84 && (char)((unsigned char*)((void*)pArg2->n00))[6] == 65 && (char)((unsigned char*)((void*)pArg2->n00))[7] == 91)
            {
                pArg2->n00 += 8;
                return sub_0000000144B27A60((Object_144B27A60_1*)pArg1, (Object_144B27A60*)pArg2);
            }
            break;
        case 68:
            if ((char)((unsigned char*)((void*)pArg2->n00))[2] == 79 && (char)((unsigned char*)((void*)pArg2->n00))[3] == 67 && (char)((unsigned char*)((void*)pArg2->n00))[4] == 84 && (char)((unsigned char*)((void*)pArg2->n00))[5] == 89 && (char)((unsigned char*)((void*)pArg2->n00))[6] == 80 && (char)((unsigned char*)((void*)pArg2->n00))[7] == 69 && sub_0000000144B2DA70(((unsigned char*)((void*)pArg2->n00))[8]))
            {
                pArg2->n00 += 9;
                return sub_0000000144B28020((Object_144B28020_1*)pArg1, (Object_144B28020**)pArg2);
            }
        }
        ++pArg2->n00;
        while (((Object_144B28580_1*)pArg2->n00)->n00 != 62)
        {
            if (!((Object_144B28580_1*)pArg2->n00)->n00)
            {
                sub_0000000144B3EF80((void*)"unexpected end of data", (void*)pArg2->n00);
#line 2162 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
                D2_ASSERT_TEXT(false, "0");
            }
            ++pArg2->n00;
        }
        ++pArg2->n00;
        return 0;
    }
}
