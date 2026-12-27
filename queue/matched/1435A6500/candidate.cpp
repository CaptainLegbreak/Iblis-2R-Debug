#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_1435A6500;
struct Object_1435A6500_1;
struct Object_1435A6500_2;
struct Object_1435A6500_3;
struct Object_1435A6500
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x5];
    unsigned char n1D;                  // 0x1D
    char _unk0x1E[0x2];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
    char _unk0x28[0x10];
    unsigned int n38;                   // 0x38
    unsigned int n3C;                   // 0x3C
    unsigned int n40;                   // 0x40
    unsigned int n44;                   // 0x44
};
struct Object_1435A6500_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
    char a14[16];
    int n24;                            // 0x24
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    char _unk0x32[0x6];
    void* p38;                          // 0x38
};
struct Object_1435A6500_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                  // 0x10
};
struct Object_1435A6500_3
{
    void* _unk0x00[2];
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
unsigned short sub_0000000143548FC0(unsigned char*);   // 0x0000000143548FC0
int sub_0000000143549000(void*);   // 0x0000000143549000
int sub_00000001435A80D0(int, int);   // 0x00000001435A80D0
int sub_00000001435A8920(void*);   // 0x00000001435A8920
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memcpy(void*, const void*, unsigned long long);

extern Object_1435A6500_3 g_00000001482260C0;   // 0x00000001482260C0

// 0x00000001435A6500
bool sub_00000001435A6500(Object_1435A6500* pArg1, unsigned int nArg2, Object_1435A6500_1* pArg3)
{
    unsigned char nLocal1 = sub_00000001435A80D0(pArg1->n24, 1) == 1 ? true : false;
    unsigned char nLocal2 = sub_00000001435A80D0(pArg1->n24, 2) == 2 ? true : false;
    unsigned char nLocal3 = sub_00000001435A80D0(pArg1->n24, 4) == 4 ? true : false;
    if (nArg2 + pArg1->n1D + pArg1->n20 + 8 + (nLocal1 ? 16 : 0) + (nLocal3 != 0) > pArg1->n3C)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 732, "Detected corrupt file manifest. Container table is too short for container-file at offset: %u", nArg2);
        }
        return false;
    }
    auto xTmp71 = (unsigned long long)pArg1->n38 + (long long)pArg1->p10;
    Object_1435A6500_2* pLocal4 = (Object_1435A6500_2*)(xTmp71 + (unsigned long long)nArg2);
    pArg3->n30 = pArg1->n1D;
    memcpy(pArg3->a14, pLocal4, (unsigned long long)(unsigned int)pArg1->n1D);
    sub_00000001403361E0(&pArg3->a14[(unsigned int)pArg1->n1D], (void*)(16 - (unsigned long long)(unsigned int)pArg1->n1D));
    pLocal4 = (Object_1435A6500_2*)(&((char*)pLocal4)[(unsigned int)pArg1->n1D]);
    pArg3->n24 = sub_0000000143549000(pLocal4);
    pLocal4 = (Object_1435A6500_2*)(&pLocal4->n04);
#line 745 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp"
    D2_ASSERT_TEXT(pArg1->n20 < 5, "m_eSpecRefSize < 5");
    if (nLocal2)
    {
        unsigned int nLocal5 = 0xFFFFFFFF;
        switch (pArg1->n20)
        {
        case 0:
        {
            nLocal5 = 0xFFFFFFFF;
            break;
        }
        case 1:
        {
            nLocal5 = pLocal4->n00;
            break;
        }
        case 2:
        {
            nLocal5 = sub_0000000143548FC0((unsigned char*)pLocal4);
            break;
        }
        case 3:
        {
            nLocal5 = sub_00000001435A8920(pLocal4);
            break;
        }
        case 4:
        {
            nLocal5 = sub_0000000143549000(pLocal4);
        }
        }
#line 758 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp"
        D2_ASSERT_TEXT(nLocal5 != -1, "eSpecOffset != tactFileManifestInvalidOffset");
        void* pLocal6 = (char*)(&((char*)pArg1->p10)[pArg1->n40]) + nLocal5;
        if (pLocal6 >= (char*)(&((char*)pArg1->p10)[pArg1->n40]) + pArg1->n44)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 763, "Detected corrupt file manifest. ESpec offset is off the end of the eSpec table.");
            }
            return false;
        }
        pArg3->p28 = pLocal6;
    }
    else
    {
        pArg3->p28 = 0;
    }
    pLocal4 = (Object_1435A6500_2*)(&((char*)pLocal4)[(unsigned int)pArg1->n20]);
    pArg3->n10 = sub_0000000143549000(pLocal4);
    pLocal4 = (Object_1435A6500_2*)(&pLocal4->n04);
    if (nLocal1)
    {
        void* pLocal7 = (void*)16;
        memcpy(&pArg3->n00, pLocal4, 16);
        pLocal4 = (Object_1435A6500_2*)(&pLocal4->n10);
    }
    else
    {
        *(Object_1435A6500_3*)pArg3 = g_00000001482260C0;
    }
    if (nLocal3)
    {
        pArg3->n31 = pLocal4->n00;
        pArg3->p38 = pLocal4;
    }
    else
    {
        pArg3->n31 = 0;
        pArg3->p38 = 0;
    }
    return true;
}
