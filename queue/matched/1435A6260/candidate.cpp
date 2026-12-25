// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1435A6260;
struct Object_1435A6260_1;
struct Object_1435A6260_2;
struct Object_1435A6260
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x7];
    unsigned char n1F;                  // 0x1F
    char _unk0x20[0x10];
    unsigned int n30;                   // 0x30
    unsigned int n34;                   // 0x34
};
struct Object_1435A6260_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1435A6260_2
{
    E8 n00;                             // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
};

unsigned short sub_0000000143548FC0(unsigned char*);   // 0x0000000143548FC0
int sub_0000000143549000(void*);   // 0x0000000143549000
int sub_00000001435A8920(void*);   // 0x00000001435A8920
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435A6260
bool sub_00000001435A6260(Object_1435A6260* pArg1, unsigned int nArg2, Object_1435A6260_2* pArg3)
{
    if (nArg2 + pArg1->n1F + 8 > pArg1->n34)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 680, "Detected corrupt file manifest. File table is too short for file at offset: %u", nArg2);
        }
        return false;
    }
    void* pLocal1 = (char*)pArg1->p10 + pArg1->n30;
    unsigned long long nLocal2 = (unsigned long long)(&((char*)pLocal1)[nArg2]);
    unsigned char nLocal3 = ((Object_1435A6260_1*)nLocal2)->n00;
    ++nLocal2;
    if (nLocal3 != 1 && nLocal3 < 225)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 689, "Detected span file in file manifest. This feature is no longer supported.");
        }
        return false;
    }
    pArg3->n00 = (E8)nLocal3;
    if (pArg3->n00 != (E8)1)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 695, "Encountered unsupported file type in file manifest: %u", pArg3->n00);
        }
        return false;
    }
    if (sub_0000000143549000((void*)nLocal2))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 700, "Detected corrupt file entry in file manifest. Expected offset to be zero.");
        }
        return false;
    }
    nLocal2 += 4;
    pArg3->n04 = sub_0000000143549000((void*)nLocal2);
    nLocal2 += 4;
#line 707 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp"
    D2_ASSERT_TEXT(pArg1->n1F > 0 && pArg1->n1F < 5, "m_containerRefSize > 0 && m_containerRefSize < 5");
    switch (pArg1->n1F)
    {
    case 1:
        pArg3->n08 = ((Object_1435A6260_1*)nLocal2)->n00;
        break;
    case 2:
        pArg3->n08 = sub_0000000143548FC0((unsigned char*)nLocal2);
        break;
    case 3:
        pArg3->n08 = sub_00000001435A8920((void*)nLocal2);
        break;
    case 4:
        pArg3->n08 = sub_0000000143549000((void*)nLocal2);
    }
    return true;
}
