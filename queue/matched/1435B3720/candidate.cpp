// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435B36C0;
struct Object_1435B3720;
struct Object_1435B3720_1;
struct Object_1435B3720
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    char _unk0x17[0x1];
    int n18;                            // 0x18
    unsigned short n1C;                 // 0x1C
    unsigned char n1E;                  // 0x1E
    unsigned char n1F;                  // 0x1F
    void* p20;                          // 0x20
};
struct Object_1435B3720_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};

bool sub_0000000140FB2D00(void*, void*, unsigned long long);   // 0x0000000140FB2D00
unsigned short sub_0000000143548FC0(unsigned char*);   // 0x0000000143548FC0
int sub_0000000143549000(void*);   // 0x0000000143549000
int sub_00000001435B36C0(Object_1435B36C0*);   // 0x00000001435B36C0
int sub_00000001435B3AB0(int);   // 0x00000001435B3AB0
void* sub_00000001435B3D80(void*, void*);   // 0x00000001435B3D80
bool sub_00000001435ECB60(void*, void*, int, int, void*);   // 0x00000001435ECB60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435B3720
unsigned char sub_00000001435B3720(Object_1435B3720* pArg1)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1->p08;
    if (pArg1->n10 < 11)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download_manifest\\download_manifest_binary_reader.cpp", 156, "Detected truncated download manifest. Only got %u bytes, but minimum header size is %u bytes.", pArg1->n10, 11);
        }
        return 8;
    }
    int nLocal2 = 2;
    if (!sub_0000000140FB2D00(pArg1->p08, (void*)"DL", 2))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download_manifest\\download_manifest_binary_reader.cpp", 164, "Invalid magic string in download manifest.");
        }
        return 8;
    }
    nLocal1 += 2;
    pArg1->n14 = ((Object_1435B3720_1*)nLocal1)->n00;
    ++nLocal1;
    if (!pArg1->n14 || pArg1->n14 > 3)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download_manifest\\download_manifest_binary_reader.cpp", 177, "Unsupported download manifest version: %u. This client only supports non-zero versions <= %u", pArg1->n14, 3);
        }
        return 8;
    }
    pArg1->n15 = ((Object_1435B3720_1*)nLocal1)->n00;
    ++nLocal1;
    pArg1->n16 = ((Object_1435B3720_1*)nLocal1)->n00;
    ++nLocal1;
    pArg1->n18 = sub_0000000143549000((void*)nLocal1);
    nLocal1 += 4;
    pArg1->n1C = sub_0000000143548FC0((unsigned char*)nLocal1);
    nLocal1 += 2;
    pArg1->n1E = 0;
    pArg1->n1F = 0;
    if (pArg1->n14 >= 2)
    {
        pArg1->n1E = ((Object_1435B3720_1*)nLocal1)->n00;
        ++nLocal1;
        if ((unsigned int)pArg1->n1E > 4)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download_manifest\\download_manifest_binary_reader.cpp", 193, "Unsupported number of flag bytes in download manifest: %u", pArg1->n1E);
            }
            return 8;
        }
    }
    if (pArg1->n14 >= 3)
    {
        pArg1->n1F = ((Object_1435B3720_1*)nLocal1)->n00;
        ++nLocal1;
        nLocal1 += 3;
    }
#line 204 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download_manifest\\download_manifest_binary_reader.cpp"
    D2_ASSERT_TEXT(sub_00000001435B3AB0(pArg1->n14) == (int)(nLocal1 - (long long)pArg1->p08), "_tactDownloadManifestGetHeaderSize(m_version) == uint32(manifest - m_buffer)");
    int nLocal3 = sub_00000001435B36C0((Object_1435B36C0*)pArg1);
    void* pLocal4 = (void*)(nLocal1 + (unsigned long long)(unsigned int)(pArg1->n18 * nLocal3));
    pArg1->p20 = sub_00000001435B3D80(pArg1->p00, pArg1->p00);
    int nLocal5 = 0;
    unsigned char nLocal6 = (unsigned char)sub_00000001435ECB60(pArg1->p20, pLocal4, pArg1->n1C, pArg1->n18, &nLocal5);
    return (unsigned char)nLocal6;
}
