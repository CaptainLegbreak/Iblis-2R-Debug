// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435A6D90;
struct Object_1435A6D90_1;
struct Object_1435A6D90_2;
struct Object_1435A6D90
{
    unsigned char n00;                  // 0x00
};
struct Object_1435A6D90_1
{
    unsigned long long n00;             // 0x00
};
struct Object_1435A6D90_2
{
    long long _unk0x00[64];
};

void sub_00000001435A7B70(void*);   // 0x00000001435A7B70
int sub_00000001435A7C30(void*, void*, void*);   // 0x00000001435A7C30
void sub_00000001435A85C0(void*, void*, int);   // 0x00000001435A85C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435A6D90
int sub_00000001435A6D90(Object_1435A6D90_1* pArg1, unsigned long long nArg2, void* pArg3)
{
    if (false)
    {
        sub_00000001435A7B70(&nArg2);
    }
    unsigned char nLocal1 = ((Object_1435A6D90*)pArg1->n00)->n00;
    ++pArg1->n00;
    if (nLocal1 != 255 && nLocal1)
    {
        if ((char*)(void*)pArg1->n00 + ((unsigned int)nLocal1) + 5 > (void*)nArg2)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 60, "Detected corrupt file manifest. Node too short to contain component and value.");
            }
            return 0;
        }
        Object_1435A6D90_2 tLocal3;
        unsigned int nLocal2 = sub_00000001435A7C30(&tLocal3, (void*)pArg1->n00, (void*)(pArg1->n00 + (unsigned long long)(unsigned int)nLocal1));
#line 63 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp"
        D2_ASSERT_TEXT(nLocal2 < 511, "encodedLen < tactFileManifestMaxComponentBufferSize");
        sub_00000001435A85C0(pArg3, &tLocal3, nLocal2);
        pArg1->n00 += (unsigned long long)(unsigned int)nLocal1;
    }
    return nLocal1;
}
