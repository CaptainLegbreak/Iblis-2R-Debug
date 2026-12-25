// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_143568920_1;
struct Object_143569580_1;
struct Object_143569800_1;
struct Object_1435685C0;
struct Object_1435685C0_1;
struct Object_1435685C0_2;
struct Object_1435685C0_3;
struct Object_1435685C0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x54];
    void* p70;                          // 0x70
    unsigned char n78;                  // 0x78
};
struct Object_1435685C0_1
{
    long long _unk0x00[2];
};
struct Object_1435685C0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1435685C0_3
{
    long long _unk0x00[5];
};

void* tactResultString(unsigned char);   // 0x0000000143533950
void* sub_0000000143537330();   // 0x0000000143537330
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
unsigned char sub_0000000143568920(Object_143568920_1*);   // 0x0000000143568920
void sub_0000000143569580(Object_143569580_1*);   // 0x0000000143569580
bool sub_0000000143569800(Object_143569800_1*, void*, unsigned int, int);   // 0x0000000143569800
void* sub_000000014356A8E0(void*, void*, void*, int);   // 0x000000014356A8E0
// iblis: differs the caller takes 8 bytes
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435685C0
bool sub_00000001435685C0(Object_1435685C0* pArg1, void* pArg2, unsigned int nArg3)
{
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp"
    D2_ASSERT_TEXT(pArg1->p00, "m_tact");
    *(Object_1435685C0_1*)(&pArg1->n08) = *(Object_1435685C0_1*)pArg2;
    pArg1->n18 = nArg3;
    unsigned int nLocal1 = 0;
    E8 nLocal2 = (E8)0;
    pArg1->p70 = sub_000000014356A8E0(sub_0000000143537330(), &((Object_1435685C0_2*)((unsigned long long)pArg1->n18))->n00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 40);
    do
    {
        Object_1435685C0_3 tLocal3;
        sub_000000014354D430(&tLocal3, &pArg1->n08);
        nLocal2 = (E8)(unsigned char)sub_0000000143569800((Object_143569800_1*)pArg1, pArg1->p70, 0, pArg1->n18);
        if (nLocal2 != E8() && true)
        {
            LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 51, "Failed to read patch manifest using key: %s. Error (%u): %s", &tLocal3, (unsigned char)nLocal2, tactResultString((unsigned char)nLocal2));
        }
        if (nLocal2 == E8())
        {
            pArg1->n78 = 1;
            nLocal2 = (E8)sub_0000000143568920((Object_143568920_1*)pArg1);
        }
        if (nLocal2 != E8())
        {
            sub_0000000143569580((Object_143569580_1*)pArg1);
        }
    } while (nLocal2 != E8() && (++nLocal1, nLocal1 < 3));
    return *(bool*)&nLocal2;
}
