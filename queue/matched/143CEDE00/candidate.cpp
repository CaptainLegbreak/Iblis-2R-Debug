// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14035E1B0;
struct Object_14035E5E0;
struct Object_1403DC370;
struct Object_1403DC9C0;
struct Object_1403DCAA0;
struct Object_1403DCAF0;
struct Object_1403DCC70;
struct Object_143CFE480;
struct Object_143CFE580;
struct Object_143CEDE00;
struct Object_143CEDE00_1;
struct Object_143CEDE00_2;
struct Object_143CEDE00_3;
struct Object_143CEDE00_4;
struct Object_143CEDE00
{
    void* p00;                          // 0x00
};
struct Object_143CEDE00_1
{
    void* _unk0x00[2];
};
struct Object_143CEDE00_2
{
    char _unk0x00[0xE];
    unsigned short n0E;                 // 0x0E
    unsigned char n10;                  // 0x10
};
struct Object_143CEDE00_3
{
    double f00;                         // 0x00
    char _unk0x08[0x6];
    unsigned short n0E;                 // 0x0E
};
struct Object_143CEDE00_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
int sub_000000014035E250(Object_14035E5E0*);   // 0x000000014035E250
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void* MemberEnd(void*, void*);   // 0x000000014035E790
void* sub_00000001403D5C60(void*);   // 0x00000001403D5C60
void* sub_00000001403D9CD0(void*);   // 0x00000001403D9CD0
void* sub_00000001403DB2F0(void*);   // 0x00000001403DB2F0
int sub_00000001403DC370(Object_1403DC370*);   // 0x00000001403DC370
bool sub_00000001403DC9C0(Object_1403DC9C0*);   // 0x00000001403DC9C0
bool sub_00000001403DCAA0(Object_1403DCAA0*);   // 0x00000001403DCAA0
bool sub_00000001403DCAF0(Object_1403DCAF0*);   // 0x00000001403DCAF0
bool sub_00000001403DCC70(Object_1403DCC70*);   // 0x00000001403DCC70
void* sub_00000001403DD190(void*, void*);   // 0x00000001403DD190
bool sub_0000000143CFA3A0(void*, unsigned char);   // 0x0000000143CFA3A0
bool sub_0000000143CFE420(void*, double);   // 0x0000000143CFE420
bool sub_0000000143CFE480(Object_143CFE480*, int);   // 0x0000000143CFE480
bool sub_0000000143CFE580(Object_143CFE580*, int);   // 0x0000000143CFE580
bool sub_0000000143CFE7F0(void*, void*);   // 0x0000000143CFE7F0
bool sub_0000000143CFE840(void*, int);   // 0x0000000143CFE840
bool sub_0000000143CFE990(void*, void*, int, unsigned char);   // 0x0000000143CFE990
bool sub_0000000143CFEA10(void*);   // 0x0000000143CFEA10
bool sub_0000000143CFEC40(void*);   // 0x0000000143CFEC40
bool sub_0000000143CFECC0(void*);   // 0x0000000143CFECC0
bool sub_0000000143CFED40(void*, void*, int, unsigned char);   // 0x0000000143CFED40
// iblis: differs the result is used here
bool sub_0000000143CFF140(void*, void*);   // 0x0000000143CFF140
bool sub_0000000143CFF190(void*, int);   // 0x0000000143CFF190

// 0x0000000143CEDE00
bool sub_0000000143CEDE00(Object_143CEDE00_3* pArg1, void* pArg2)
{
    switch (sub_00000001403DC370((Object_1403DC370*)pArg1))
    {
    case 0:
        return sub_0000000143CFEA10(pArg2);
    case 1:
        return sub_0000000143CFA3A0(pArg2, 0);
    case 2:
        return sub_0000000143CFA3A0(pArg2, 1);
    case 3:
    {
        if (!sub_0000000143CFECC0(pArg2))
        {
            return false;
        }
            void* pLocal1;
        sub_00000001403DD190(pArg1, &pLocal1);
            Object_143CEDE00_1 tLocal2;
        for (; sub_0000000140357020(&pLocal1, ((Object_143CEDE00*)MemberEnd(pArg1, &tLocal2))->p00); sub_00000001403D5C60(&pLocal1))
        {
#line 1878 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
            D2_ASSERT_TEXT(sub_000000014035E5E0((Object_14035E5E0*)sub_00000001403574B0(&pLocal1)), "m->name.IsString()");
                unsigned char nLocal3;
            if (((Object_143CEDE00_2*)sub_00000001403574B0(&pLocal1))->n0E & 0x800)
            {
                nLocal3 = 1;
            }
            else
            {
                nLocal3 = 0;
            }
            int nLocal4 = sub_000000014035E250((Object_14035E5E0*)sub_00000001403574B0(&pLocal1));
            void* pLocal5 = sub_000000014035E1B0((Object_14035E1B0*)sub_00000001403574B0(&pLocal1));
            if (!sub_0000000143CFE990(pArg2, pLocal5, nLocal4, nLocal3))
            {
                return false;
            }
            void* pLocal6 = &((Object_143CEDE00_2*)sub_00000001403574B0(&pLocal1))->n10;
            if (!sub_0000000143CEDE00((Object_143CEDE00_3*)pLocal6, pArg2))
            {
                return false;
            }
        }
        return sub_0000000143CFE580((Object_143CFE580*)pArg2, *(int*)((char*)pArg1 + 0));
    }
    case 4:
    {
        if (!sub_0000000143CFEC40(pArg2))
        {
            return false;
        }
        Object_143CEDE00_4* pLocal7 = (Object_143CEDE00_4*)sub_00000001403D9CD0(pArg1);
        for (; pLocal7 != sub_00000001403DB2F0(pArg1); pLocal7 = (Object_143CEDE00_4*)(&pLocal7->n10))
        {
            if (!sub_0000000143CEDE00((Object_143CEDE00_3*)pLocal7, pArg2))
            {
                return false;
            }
        }
        return sub_0000000143CFE480((Object_143CFE480*)pArg2, *(int*)((char*)pArg1 + 0));
    }
    case 5:
    {
            unsigned char nLocal8;
        if (pArg1->n0E & 0x800)
        {
            nLocal8 = 1;
        }
        else
        {
            nLocal8 = 0;
        }
        int nLocal9 = sub_000000014035E250((Object_14035E5E0*)pArg1);
        void* pLocal10 = sub_000000014035E1B0((Object_14035E1B0*)pArg1);
        return sub_0000000143CFED40(pArg2, pLocal10, nLocal9, nLocal8);
    }
    default:
#line 1898 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
        D2_ASSERT_TEXT(sub_00000001403DC370((Object_1403DC370*)pArg1) == 6, "GetType() == kNumberType");
        if (sub_00000001403DC9C0((Object_1403DC9C0*)pArg1))
        {
            return sub_0000000143CFE420(pArg2, pArg1->f00);
        }
        else
        {
            if (sub_00000001403DCAF0((Object_1403DCAF0*)pArg1))
            {
                return sub_0000000143CFE840(pArg2, *(int*)((char*)pArg1 + 0));
            }
            else
            {
                if (sub_00000001403DCC70((Object_1403DCC70*)pArg1))
                {
                    return sub_0000000143CFF190(pArg2, *(int*)((char*)pArg1 + 0));
                }
                else
                {
                    if (sub_00000001403DCAA0((Object_1403DCAA0*)pArg1))
                    {
                        return sub_0000000143CFE7F0(pArg2, *(void**)&pArg1->f00);
                    }
                    else
                    {
                        return sub_0000000143CFF140(pArg2, *(void**)&pArg1->f00);
                    }
                }
            }
        }
    }
}
