// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14356AD90;
struct Object_143568920;
struct Object_143568920_1;
struct Object_143568920_2;
struct Object_143568920_3;
struct Object_143568920_4;
struct Object_143568920_5;
struct Object_143568920_6;
struct Object_143568920
{
    long long _unk0x00[5];
};
struct Object_143568920_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned int n18;                   // 0x18
    unsigned char n1C;                  // 0x1C
    unsigned char n1D;                  // 0x1D
    unsigned char n1E;                  // 0x1E
    unsigned char n1F;                  // 0x1F
    unsigned short n20;                 // 0x20
    char _unk0x22[0x2];
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[0x47];
    void* p70;                          // 0x70
};
struct Object_143568920_2
{
    unsigned int n00;                   // 0x00
};
struct Object_143568920_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};
struct Object_143568920_4
{
    void* _unk0x00[2];
};
struct Object_143568920_5
{
    long long _unk0x00[5];
};
struct Object_143568920_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    int n20;                            // 0x20
};

struct Object_14356AB50
{
    void* sub_000000014356AB50(unsigned int);   // 0x000000014356AB50
    void* _unk0x00[1];
};
extern unsigned char g_0000000148217E17;   // 0x0000000148217E17
void* Min(void*, void*);   // 0x0000000140344000
bool sub_0000000140FB2D00(void*, void*, unsigned long long);   // 0x0000000140FB2D00
bool sub_00000001434DC690(void*, void*);   // 0x00000001434DC690
void sub_00000001434E4CA0(void*, void*, void*);   // 0x00000001434E4CA0
bool sub_0000000143548A90(void*, void*, unsigned long long);   // 0x0000000143548A90
unsigned short sub_0000000143548FC0(unsigned char*);   // 0x0000000143548FC0
int sub_0000000143549000(void*);   // 0x0000000143549000
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
bool sub_000000014356ABC0(unsigned char, unsigned char);   // 0x000000014356ABC0
void sub_000000014356AD90(Object_14356AD90*, unsigned int, unsigned char);   // 0x000000014356AD90
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memcpy(void*, const void*, unsigned long long);

extern char g_0000000148218EA8[];   // 0x0000000148218EA8

// 0x0000000143568920
unsigned char sub_0000000143568920(Object_143568920_1* pArg1)
{
    int nLocal1 = 10;
    Object_143568920 tLocal2;
    sub_000000014354D430(&tLocal2, &pArg1->n08);
    unsigned int nLocal3 = ((Object_143568920_2*)Min(g_0000000148218EA8, &pArg1->n18))->n00;
    if (nLocal3 < 10)
    {
        if (true)
        {
            LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 120, "Invalid patch manifest. The file is too small using key: %s", &tLocal2);
        }
        return 8;
    }
    int nLocal4 = 2;
    if (!sub_0000000140FB2D00(pArg1->p70, (void*)"PA", 2))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 127, "Invalid patch manifest. Magic header bytes do not match using key: %s", &tLocal2);
        }
        return 8;
    }
    unsigned long long nLocal5 = (unsigned long long)pArg1->p70;
    nLocal5 += 2;
    unsigned char nLocal6 = ((Object_143568920_3*)nLocal5)->n00;
    ++nLocal5;
    if (!nLocal6 || nLocal6 > 2)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 141, "Unsupported patch manifest version: %u, using key: %s. This client only supports non-zero versions <= %u", nLocal6, &tLocal2, 2);
        }
        return 1;
    }
    pArg1->n1C = ((Object_143568920_3*)nLocal5)->n00;
    ++nLocal5;
    if (!pArg1->n1C || (unsigned long long)(unsigned int)pArg1->n1C > 16)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 148, "Invalid patch manifest. Target file C-Key size of %u is invalid, using key: %s", pArg1->n1C, &tLocal2);
        }
        return 8;
    }
    pArg1->n1D = ((Object_143568920_3*)nLocal5)->n00;
    ++nLocal5;
    if (!pArg1->n1D || (unsigned long long)(unsigned int)pArg1->n1D > 16)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 155, "Invalid patch manifest. Base file E-Key size of %u is invalid, using key: %s", pArg1->n1D, &tLocal2);
        }
        return 8;
    }
    pArg1->n1E = ((Object_143568920_3*)nLocal5)->n00;
    ++nLocal5;
    if (!pArg1->n1E || (unsigned long long)(unsigned int)pArg1->n1E > 16)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 162, "Invalid patch manifest. P-Key size of %u is invalid, using key: %s", pArg1->n1E, &tLocal2);
        }
        return 8;
    }
    unsigned char nLocal7 = ((Object_143568920_3*)nLocal5)->n00;
    ++nLocal5;
    if (nLocal7 > 24 || nLocal7 < 12)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 169, "Invalid patch manifest. Block shift of %u is invalid, using key: %s", pArg1->n1E, &tLocal2);
        }
        return 8;
    }
    pArg1->n24 = 1 << nLocal7;
    pArg1->n20 = sub_0000000143548FC0((unsigned char*)nLocal5);
    nLocal5 += 2;
    if (!pArg1->n20)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 179, "Invalid patch manifest. Block count is zero, using key: %s", &tLocal2);
        }
        return 8;
    }
    pArg1->n1F = ((Object_143568920_3*)nLocal5)->n00;
    ++nLocal5;
    if ((E8)(unsigned char)sub_000000014356ABC0(pArg1->n1F, 1) == (E8)1 && true)
    {
        LogWrite("tact", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 186, "Plain data mode patch manifest detected, using key: %s", &tLocal2);
    }
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp"
    D2_ASSERT_TEXT(nLocal5 - (long long)pArg1->p70 == 10, "(manifest - static_cast<const uint8*>(m_buffer)) == HeaderStartSize");
    unsigned int nLocal8 = 0;
    if ((E8)(unsigned char)sub_000000014356ABC0(pArg1->n1F, 2) == (E8)2)
    {
        nLocal8 = pArg1->n1C + pArg1->n1D + 9;
        if (pArg1->n18 < nLocal8 + 10)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 202, "Invalid patch manifest. File too small to fit extended header, using key: %s", &tLocal2);
            }
            return 8;
        }
        unsigned char nLocal9 = ((unsigned char*)((void*)nLocal5))[nLocal8 - 1];
        nLocal8 += nLocal9;
        if (pArg1->n18 < nLocal8 + 10)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 210, "Invalid patch manifest. File too small to fit extended header, using key: %s", &tLocal2);
            }
            return 8;
        }
        nLocal5 += (unsigned long long)nLocal8;
    }
    unsigned int nLocal10 = pArg1->n1C + 20;
    unsigned int nLocal11 = nLocal8 + pArg1->n20 * nLocal10 + 10;
    if (nLocal11 > 0x10000)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 222, "Invalid patch manifest. Header size is larger than allowed, using key: %s", &tLocal2);
        }
        return 8;
    }
#line 227 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp"
    D2_ASSERT_TEXT(nLocal3 >= nLocal11, "maxHeaderSize >= headerSize");
    Object_143568920_4 tLocal12;
    sub_00000001434E4CA0(&tLocal12, pArg1->p70, (void*)(unsigned long long)nLocal11);
    if (sub_00000001434DC690(&tLocal12, &pArg1->n08))
    {
        Object_143568920_5 tLocal13;
        sub_000000014354D430(&tLocal13, &tLocal12);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 235, "Invalid patch manifest. Header hash mismatch using key: %s (expected: %s)", &tLocal2, &tLocal13);
        }
        return 8;
    }
    sub_000000014356AD90((Object_14356AD90*)(&pArg1->n28), pArg1->n20, g_0000000148217E17);
    void* pLocal14 = 0;
    unsigned int nLocal15 = 0;
    for (; nLocal15 < (unsigned int)pArg1->n20; ++nLocal15)
    {
        Object_143568920_6* pLocal16 = (Object_143568920_6*)((Object_14356AB50*)(&pArg1->n28))->sub_000000014356AB50(nLocal15);
        memcpy(&pLocal16->n00, (const void*)nLocal5, (unsigned long long)(unsigned int)pArg1->n1C);
        nLocal5 += (unsigned long long)(unsigned int)pArg1->n1C;
        memcpy(&pLocal16->n10, (const void*)nLocal5, 16);
        nLocal5 += 16;
        pLocal16->n20 = sub_0000000143549000((void*)nLocal5);
        nLocal5 += 4;
        if (nLocal15 > 0 && sub_0000000143548A90(&pLocal16->n00, pLocal14, (unsigned long long)(unsigned int)pArg1->n1C))
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 256, "Invalid patch manifest. Block table is not properly sorted, using key: %s", &tLocal2);
            }
            return 8;
        }
        pLocal14 = (void*)(nLocal5 - (unsigned long long)nLocal10);
    }
    return 0;
}
