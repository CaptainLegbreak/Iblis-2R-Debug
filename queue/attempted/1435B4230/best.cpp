// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1435B4230;
struct Object_1435B4230_1;
struct Object_1435B4230
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    char _unk0x16[0x2];
    int n18;                            // 0x18
    unsigned short n1C;                 // 0x1C
    char _unk0x1E[0x2];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_1435B4230_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};

bool sub_0000000140FB2D00(void*, void*, unsigned long long);   // 0x0000000140FB2D00
unsigned short sub_0000000143548FC0(unsigned char*);   // 0x0000000143548FC0
int sub_0000000143549000(void*);   // 0x0000000143549000
unsigned long long sub_000000014356B0E0(void*);   // 0x000000014356B0E0
void* sub_00000001435B3D80(void*, void*);   // 0x00000001435B3D80
bool sub_00000001435ECB60(void*, void*, int, int, void*);   // 0x00000001435ECB60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435B4230
unsigned char sub_00000001435B4230(Object_1435B4230* pArg1)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1->p08;
    if (pArg1->n10 < 15)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\size_manifest\\size_manifest_binary_reader.cpp", 101, "Detected truncated size manifest. Only got %u bytes, but minimum header size is %u bytes.", pArg1->n10, 15);
        }
        return 8;
    }
    int nLocal2 = 2;
    if (!sub_0000000140FB2D00(pArg1->p08, (void*)"DS", (void*)2))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\size_manifest\\size_manifest_binary_reader.cpp", 109, "Invalid magic string in size manifest.");
        }
        return 8;
    }
    nLocal1 += 2;
    pArg1->n14 = ((Object_1435B4230_1*)nLocal1)->n00;
    ++nLocal1;
    if (!pArg1->n14 || pArg1->n14 > 1)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\size_manifest\\size_manifest_binary_reader.cpp", 122, "Unsupported size manifest version: %u. This client only supports non-zero versions <= %u", pArg1->n14, 1);
        }
        return 8;
    }
    pArg1->n15 = ((Object_1435B4230_1*)nLocal1)->n00;
    ++nLocal1;
    pArg1->n18 = sub_0000000143549000((void*)nLocal1);
    nLocal1 += 4;
    pArg1->n1C = sub_0000000143548FC0((unsigned char*)nLocal1);
    nLocal1 += 2;
    pArg1->p20 = (void*)sub_000000014356B0E0((void*)nLocal1);
    nLocal1 += 5;
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\size_manifest\\size_manifest_binary_reader.cpp"
    D2_ASSERT_TEXT((int)(nLocal1 - (long long)pArg1->p08) == 15, "tactSizeManifestHeaderSizeV1 == uint32(manifest - m_buffer)");
    pArg1->p30 = sub_00000001435B3D80(pArg1->p00, pArg1->p00);
    unsigned int nLocal3 = 0;
    E8 nLocal4 = (E8)(unsigned char)sub_00000001435ECB60(pArg1->p30, (void*)nLocal1, pArg1->n1C, pArg1->n18, &nLocal3);
    if (nLocal4 != E8())
    {
        return (unsigned char)nLocal4;
    }
    pArg1->p28 = (void*)(nLocal1 + (unsigned long long)nLocal3);
    return 0;
}
