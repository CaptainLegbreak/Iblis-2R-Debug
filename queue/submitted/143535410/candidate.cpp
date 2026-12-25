// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143535410;
struct Object_143535410_1;
struct Object_143535410_2;
struct Object_143535410
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x47];
    int n58;                            // 0x58
};
struct Object_143535410_1
{
    char n00;                           // 0x00
};
struct Object_143535410_2
{
    unsigned char n00;                  // 0x00
};
struct Interface_143535410
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
    virtual bool vf3(void*, int, void*);
};

struct Object_1434DC6E0
{
    void* sub_00000001434DC6E0(unsigned int);   // 0x00000001434DC6E0
    void* _unk0x00[1];
};
bool sub_00000001405E4840(int);   // 0x00000001405E4840
int sub_00000001434E0CB0(void*);   // 0x00000001434E0CB0
bool sub_0000000143536230(void*);   // 0x0000000143536230
void* sub_0000000143776560(void*, unsigned char);   // 0x0000000143776560
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" unsigned long long strlen(const char*);

// 0x0000000143535410
bool sub_0000000143535410(Object_143535410* pArg1, void* pArg2, int nArg3)
{
#line 285 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\psv\\psv_reader.cpp"
    D2_ASSERT_TEXT(!sub_0000000143536230(&pArg1->n10), "!m_headers.IsEmpty()");
    if (!nArg3)
    {
        return true;
    }
    if (!((Interface_143535410*)pArg1)->vf2())
    {
        return false;
    }
    unsigned int nLocal1 = 0;
    unsigned long long nLocal2 = (unsigned long long)pArg2;
    for (; ((Object_143535410_1*)nLocal2)->n00; ++nLocal1)
    {
        if (nLocal1 >= (unsigned int)sub_00000001434E0CB0(&pArg1->n10))
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\psv\\psv_reader.cpp", 298, "Too many columns in PSV file on line %u", pArg1->n58);
            }
            return false;
        }
        while (((Object_143535410_1*)nLocal2)->n00 && sub_00000001405E4840(((Object_143535410_1*)nLocal2)->n00))
        {
            ++nLocal2;
        }
        void* pLocal3 = (void*)nLocal2;
        unsigned char nLocal4 = 0;
        nLocal2 = (unsigned long long)sub_0000000143776560((void*)nLocal2, 124);
        unsigned long long nLocal5 = nLocal2;
        if (!nLocal2)
        {
            nLocal2 = (unsigned long long)((char*)pLocal3 + strlen((const char*)pLocal3));
            nLocal5 = nLocal2;
            nLocal4 = 1;
        }
        else
        {
            ((Object_143535410_1*)nLocal2)->n00 = 0;
            ++nLocal2;
        }
        for (; (void*)nLocal5 > pLocal3 && sub_00000001405E4840((char)((unsigned char*)((void*)nLocal5))[-1]); --nLocal5, ((Object_143535410_2*)nLocal5)->n00 = 0)
        {
        }
        int nLocal6 = (int)(nLocal5 - (long long)pLocal3);
        if (!((Interface_143535410*)pArg1)->vf3(pLocal3, nLocal6, ((Object_1434DC6E0*)(&pArg1->n10))->sub_00000001434DC6E0(nLocal1)))
        {
            return false;
        }
        if (nLocal4)
        {
            break;
        }
    }
    if (nLocal1 != sub_00000001434E0CB0(&pArg1->n10) - 1)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\psv\\psv_reader.cpp", 340, "Missing columns in PSV file on line %u", pArg1->n58);
        }
        return false;
    }
    return true;
}
