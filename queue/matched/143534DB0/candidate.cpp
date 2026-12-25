// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143536390;
struct Object_143534DB0;
struct Object_143534DB0_1;
struct Object_143534DB0_2;
struct Object_143534DB0_3;
struct Object_143534DB0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x47];
    int n58;                            // 0x58
};
struct Object_143534DB0_1
{
    char n00;                           // 0x00
};
struct Object_143534DB0_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
};
struct Object_143534DB0_3
{
    unsigned char n00;                  // 0x00
};
struct Interface_143534DB0
{
    virtual void vf0();
    virtual bool vf1();
};

extern unsigned char g_00000001482113A3;   // 0x00000001482113A3
bool sub_00000001403624E0(void*, void*);   // 0x00000001403624E0
bool sub_00000001405E4840(int);   // 0x00000001405E4840
void* sub_00000001434DC6E0(void*, unsigned int);   // 0x00000001434DC6E0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143535C80(void*, void*);   // 0x0000000143535C80
bool sub_0000000143536230(void*);   // 0x0000000143536230
void sub_0000000143536390(Object_143536390*, unsigned int, unsigned char);   // 0x0000000143536390
unsigned char sub_00000001435367C0(char*, int);   // 0x00000001435367C0
void* sub_0000000143776560(void*, unsigned char);   // 0x0000000143776560
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143534DB0
bool sub_0000000143534DB0(Object_143534DB0* pArg1, void* pArg2, unsigned int nArg3)
{
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\psv\\psv_reader.cpp"
    D2_ASSERT_TEXT(sub_0000000143536230(&pArg1->n10), "m_headers.IsEmpty()");
    unsigned int nLocal1 = 1;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < nArg3; ++nLocal2)
    {
        if ((char)((unsigned char*)pArg2)[nLocal2] == 124)
        {
            ++nLocal1;
        }
    }
#line 171 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\psv\\psv_reader.cpp"
    D2_ASSERT_TEXT(nLocal1 > 0, "numColumns > 0");
    sub_0000000143536390((Object_143536390*)(&pArg1->n10), nLocal1, g_00000001482113A3);
    unsigned int nLocal3 = 0;
    unsigned long long nLocal4 = (unsigned long long)pArg2;
    for (; ((Object_143534DB0_1*)nLocal4)->n00 && nLocal3 < nLocal1; ++nLocal3)
    {
        Object_143534DB0_2* pLocal5 = (Object_143534DB0_2*)sub_00000001434DC6E0(&pArg1->n10, nLocal3);
        while (((Object_143534DB0_1*)nLocal4)->n00 && sub_00000001405E4840(((Object_143534DB0_1*)nLocal4)->n00))
        {
            ++nLocal4;
        }
        pLocal5->p00 = (void*)nLocal4;
        nLocal4 = (unsigned long long)sub_0000000143776560((void*)nLocal4, 33);
        if (!nLocal4)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\psv\\psv_reader.cpp", 189, "No header type separator ('!') found on line %u", pArg1->n58);
            }
            return false;
        }
        unsigned long long nLocal6 = nLocal4;
        for (; (void*)nLocal6 > pLocal5->p00 && sub_00000001405E4840((char)((unsigned char*)((void*)nLocal6))[-1]); --nLocal6, ((Object_143534DB0_3*)nLocal6)->n00 = 0)
        {
        }
        ((Object_143534DB0_1*)nLocal4)->n00 = 0;
        ++nLocal4;
        if (!sub_00000001435367C0((char*)pLocal5->p00, (int)(nLocal6 - (long long)pLocal5->p00)))
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\psv\\psv_reader.cpp", 204, "Header name '%s' is not valid on line %u", pLocal5->p00, pArg1->n58);
            }
            return false;
        }
        void* pLocal7 = (void*)nLocal4;
        nLocal4 = (unsigned long long)sub_0000000143776560((void*)nLocal4, 58);
        if (!nLocal4)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\psv\\psv_reader.cpp", 214, "No header width separator (':') found on line %u", pArg1->n58);
            }
            return false;
        }
        nLocal6 = nLocal4;
        for (; (void*)nLocal6 > pLocal5->p00 && sub_00000001405E4840((char)((unsigned char*)((void*)nLocal6))[-1]); --nLocal6, ((Object_143534DB0_3*)nLocal6)->n00 = 0)
        {
        }
        ((Object_143534DB0_1*)nLocal4)->n00 = 0;
        ++nLocal4;
        pLocal5->n08 = 0;
        if (sub_00000001403624E0(pLocal7, (void*)"DEC"))
        {
            pLocal5->n08 = 1;
        }
        else
        {
            if (sub_00000001403624E0(pLocal7, (void*)"HEX"))
            {
                pLocal5->n08 = 2;
            }
            else
            {
                if (sub_00000001403624E0(pLocal7, (void*)"STRING"))
                {
                    pLocal5->n08 = 3;
                }
                else
                {
                    if (true)
                    {
                        LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\psv\\psv_reader.cpp", 237, "Encountered unknown header type specifier '%s' on line %u", pLocal7, pArg1->n58);
                    }
                    return false;
                }
            }
        }
        void* pLocal8 = 0;
        unsigned int nLocal9 = (unsigned int)(long long)sub_0000000143535C80((void*)nLocal4, &pLocal8);
        if (!nLocal9)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\psv\\psv_reader.cpp", 246, "Unable to parse width value '%s' on line %u", (void*)nLocal4, pArg1->n58);
            }
            return false;
        }
        if (pLocal8 > (void*)0xFFFFFFFFLL)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\psv\\psv_reader.cpp", 252, "Column width value is too large, got %llu on line %u", pLocal8, pArg1->n58);
            }
            return false;
        }
        pLocal5->n0C = *(int*)((char*)&pLocal8 + 0);
        nLocal4 += (unsigned long long)nLocal9;
        while (((Object_143534DB0_1*)nLocal4)->n00 && sub_00000001405E4840(((Object_143534DB0_1*)nLocal4)->n00))
        {
            ++nLocal4;
        }
        if (((Object_143534DB0_1*)nLocal4)->n00 == 124)
        {
            ((Object_143534DB0_1*)nLocal4)->n00 = 0;
            ++nLocal4;
        }
        else
        {
            if (((Object_143534DB0_1*)nLocal4)->n00)
            {
                if (true)
                {
                    LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\psv\\psv_reader.cpp", 269, "Encountered unexpected character at the end of header on line %u", pArg1->n58);
                }
                return false;
            }
        }
    }
#line 275 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\psv\\psv_reader.cpp"
    D2_ASSERT_TEXT(nLocal3 == nLocal1, "index == numColumns");
    if (!((Interface_143534DB0*)pArg1)->vf1())
    {
        return false;
    }
    return true;
}
