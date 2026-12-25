// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435D3260;
struct Object_1435D3260_1;
struct Object_1435D3260_2;
struct Object_1435D3260_3;
struct Object_1435D3260_4;
struct Object_1435D3260_3
{
    char _unk0x00[0x10];
};
struct Object_1435D3260_4
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    Object_1435D3260_3 t08;                 // 0x08
};
struct Object_1435D3260_2
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_1435D3260_1
{
    void* _unk0x00[3];
};
struct Object_1435D3260
{
    bool sub_00000001435D3260(unsigned int nArg2);
    long long n00;                          // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x10];
    void* p30;                              // 0x30
    char _unk0x38[0x4];
    int n3C;                                // 0x3C
    Object_1435D3260_2* p40;                // 0x40
    unsigned int n48;                       // 0x48
    int m_totalBlockCount;                  // 0x4C
    unsigned int n50;                       // 0x50
    unsigned char n54;                      // 0x54
};

extern unsigned char g_0000000148230459;   // 0x0000000148230459
void sub_00000001434E4CA0(void*, void*, void*);   // 0x00000001434E4CA0
void* GetAllocator();   // 0x0000000143537290
int sub_000000014357D770(void*, void*, int);   // 0x000000014357D770
bool sub_00000001435D3740(void*, int, void*, int, void*, void*, void*, void*);   // 0x00000001435D3740
bool sub_00000001435D42B0(void*, void*, int, void*, void*, void*, void*);   // 0x00000001435D42B0
void* sub_00000001435D5280(void*, void*);   // 0x00000001435D5280
void sub_00000001435D5340(void*);   // 0x00000001435D5340
void* sub_00000001435D53A0(void*, unsigned int);   // 0x00000001435D53A0
void* sub_00000001435D5850(void*);   // 0x00000001435D5850
void sub_00000001435D58A0(void*, unsigned int, unsigned char);   // 0x00000001435D58A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435D3260
bool Object_1435D3260::sub_00000001435D3260(unsigned int nArg2)
{
    if (this->n3C != 6)
    {
        int nLocal1 = 0;
        bool bLocal2 = sub_00000001435D42B0(this, (void*)this->n00, this->n08, this->p10, this->p18, &nLocal1, &this->n54);
        this->n50 += nLocal1;
        return bLocal2;
    }
    Object_1435D3260_1 tLocal3;
    sub_00000001435D5280(&tLocal3, GetAllocator());
    sub_00000001435D58A0(&tLocal3, this->m_totalBlockCount, g_0000000148230459);
    int currentBlockIndex = 0;
    unsigned int nLocal4 = 0;
    this->n50 = nArg2;
    for (unsigned int nLocal5 = 0; nLocal5 < this->n48; ++nLocal5)
    {
        Object_1435D3260_2* pLocal6 = &this->p40[(unsigned long long)nLocal5];
        if (pLocal6->n00 == 0)
            continue;
        for (unsigned int nLocal7 = 0; nLocal7 < pLocal6->n04; ++nLocal7)
        {
#line 236 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\file_encoder.cpp"
            D2_ASSERT_TEXT(this->n08 - nLocal4 >= pLocal6->n00, "(m_inputSize - currentInputOffset) >= instruction.blockSize");
            long long nLocal8 = (unsigned long long)nLocal4 + this->n00;
            int nLocal9 = 0;
            Object_1435D3260_3 tLocal10;
            bool bLocal11 = sub_00000001435D3740(this, currentBlockIndex, (void*)nLocal8, pLocal6->n00, pLocal6->p08, pLocal6->p10, &nLocal9, &tLocal10);
            if (Byte(bLocal11) != Byte(0))
            {
                bool bLocal12 = bLocal11;
                sub_00000001435D5340(&tLocal3);
                return bLocal12;
            }
            int nLocal13 = currentBlockIndex;
            Object_1435D3260_4* pLocal14 = (Object_1435D3260_4*)sub_00000001435D53A0(&tLocal3, nLocal13);
            ++currentBlockIndex;
            pLocal14->n00 = pLocal6->n00;
            pLocal14->n04 = nLocal9;
            pLocal14->t08 = tLocal10;
            nLocal4 += pLocal6->n00;
            this->n50 += nLocal9;
        }
    }
#line 262 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\file_encoder.cpp"
    D2_ASSERT(currentBlockIndex == m_totalBlockCount);
    if (nLocal4 != this->n08)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\file_encoder.cpp", 266, (char const*)"Size mismatch detected for e-spec '%s'", this->p10);
        unsigned char nLocal15 = 3;
        sub_00000001435D5340(&tLocal3);
        return *(bool*)&nLocal15;
    }
    sub_000000014357D770(this->p30, sub_00000001435D5850(&tLocal3), currentBlockIndex);
    sub_00000001434E4CA0(&this->n54, this->p30, (void*)(unsigned long long)nArg2);
    bool bLocal16 = false;
    sub_00000001435D5340(&tLocal3);
    return bLocal16;
}
