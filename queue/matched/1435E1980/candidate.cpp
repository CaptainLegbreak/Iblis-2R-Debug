// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435E0280;
struct Object_1435E1980;
struct Object_1435E1980_1;
struct Object_1435E1980_2;
struct Object_1435E1980_3;
struct Object_1435E1980_4;
struct Object_1435E1F60;
struct Object_1435E1980_4
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};
struct Object_1435E1980_3
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
};
struct Object_1435E1980_2
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    char _unk0x07[0x1];
    unsigned int n08;                       // 0x08
};
struct Object_1435E1980_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1B];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x23];
    void* p58;                              // 0x58
};
struct Object_1435E1980
{
    bool sub_00000001435E1980(unsigned char* pArg2, unsigned char* pArg3, unsigned char* pArg4, int* pArg5);
    char _unk0x00[0x8];
    Object_1435E1980_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned int n48;                       // 0x48
    unsigned char n4C;                      // 0x4C
    unsigned char n4D;                      // 0x4D
    unsigned char n4E;                      // 0x4E
    unsigned char n4F;                      // 0x4F
    int m_totalCount;                       // 0x50
    int m_totalRemaining;                   // 0x54
};
struct Object_1435E0280
{
    char _unk0x00[0x10];
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_0000000140C4F780(void*, void*);   // 0x0000000140C4F780
bool sub_00000001435DC9B0(unsigned int);   // 0x00000001435DC9B0
bool sub_00000001435DE240(void*, int);   // 0x00000001435DE240
void sub_00000001435E0280(Object_1435E0280*, Object_1435E0280*, void*);   // 0x00000001435E0280
void* sub_00000001435E0850(void*, void*);   // 0x00000001435E0850
void* sub_00000001435E0F90(void*, unsigned int);   // 0x00000001435E0F90
void* sub_00000001435E1000(void*, unsigned int);   // 0x00000001435E1000
void sub_00000001435E1F60(Object_1435E1F60*, unsigned int);   // 0x00000001435E1F60
void sub_00000001435E2070(void*, unsigned int);   // 0x00000001435E2070
void* sub_00000001435E2FE0(void*);   // 0x00000001435E2FE0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435E1980
bool Object_1435E1980::sub_00000001435E1980(unsigned char* pArg2, unsigned char* pArg3, unsigned char* pArg4, int* pArg5)
{
#line 110 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
    D2_ASSERT(m_totalRemaining == 0 && m_totalCount == 0);
    sub_00000001435E2070(&this->n18, this->n10);
    sub_00000001435E1F60((Object_1435E1F60*)(&this->n30), this->n10);
    this->n48 = this->n10;
    for (unsigned int nLocal1 = 0; nLocal1 < this->n10; ++nLocal1)
    {
        Object_1435E1980_1* pLocal2 = &this->p08[(unsigned long long)nLocal1];
        bool bLocal3 = sub_00000001435DE240(pLocal2, 0);
        if (Byte(bLocal3) != Byte(0))
            return bLocal3;
        Object_1435E1980_2* pLocal4 = (Object_1435E1980_2*)(&pLocal2->n18);
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
        D2_ASSERT_TEXT(pLocal4->n08 > 0, "currFooter.elementCount > 0");
        if (!this->n4C)
            this->n4C = pLocal4->n06;
        if (this->n4C != pLocal4->n06)
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 132, (char const*)"Key size mismatch between CDN Indices.");
            return true;
        }
        this->n4E = *(unsigned char*)sub_0000000140C4F780(&this->n4E, &pLocal4->n04);
        this->n4F = *(unsigned char*)sub_0000000140C4F780(&this->n4F, &pLocal4->n05);
        this->m_totalCount = this->m_totalCount + pLocal4->n08;
        Object_1435E1980_3* pLocal5 = (Object_1435E1980_3*)sub_00000001435E1000(&this->n18, nLocal1);
        pLocal5->n00 = pLocal4->n08;
        pLocal5->n04 = *(int*)sub_0000000140344000(&pLocal2->n34, &pLocal4->n08);
        pLocal5->p08 = pLocal2->p58;
        *(void**)sub_00000001435E0F90(&this->n30, nLocal1) = pLocal5->p08;
        ((Object_1435E1980_4*)sub_00000001435E0F90(&this->n30, nLocal1))->n08 = nLocal1;
    }
    bool bLocal6 = sub_00000001435DC9B0(this->n10);
    if ((unsigned long long)(long long)(this->n4E + bLocal6) > 8)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 155, (char const*)"Unable to support CDN index count due to large offsets.");
        return true;
    }
    this->n4D = this->n4E;
    this->n4E += bLocal6;
    this->m_totalRemaining = this->m_totalCount;
    void* pLocal7;
    sub_00000001435E0280((Object_1435E0280*)sub_00000001435E2FE0(&this->n30), &((Object_1435E0280*)sub_00000001435E2FE0(&this->n30))[(unsigned long long)this->n48], *(void**)sub_00000001435E0850(&pLocal7, this));
    *pArg2 = this->n4C;
    *pArg3 = this->n4E;
    *pArg4 = this->n4F;
    *pArg5 = this->m_totalCount;
    return false;
}
