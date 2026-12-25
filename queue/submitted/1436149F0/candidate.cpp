// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PoolLock;
struct Object_1436149F0;
struct Object_1436149F0_1;
struct Object_1436149F0_2;
struct Object_1436149F0_3;
struct Object_1436149F0_4;
struct Object_1436149F0_5;
struct Object_143622020;
struct Object_143622020_1;
struct Object_143622020_2;
struct Object_1436149F0_5
{
    char _unk0x00[0x9];
};
struct Object_1436149F0_4
{
    Object_1436149F0_5* p00;                // 0x00
    int _unk0x08;
    unsigned int n0C;                       // 0x0C
    void* _unk0x10[1];
};
struct Object_1436149F0_3
{
    char _unk0x00[0x78];
};
struct Object_1436149F0_2
{
    void* _unk0x00[2];
};
struct Object_1436149F0_1
{
    void* _unk0x00[2];
};
struct Object_1436149F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    void* p40;                              // 0x40
    char _unk0x48[0x60];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x11F];
    Object_1436149F0_3 at1C8[1];            // 0x1C8
    char _unk0x240[0x708];
    void* ap948[1];                         // 0x948
};

int sub_0000000143619C10(void*, int, void*, unsigned char, void*, void*);   // 0x0000000143619C10
bool sub_000000014361ACB0(void*, int);   // 0x000000014361ACB0
void sub_000000014361CCC0(void*, void*);   // 0x000000014361CCC0
void* sub_000000014361CD90(void*, void*);   // 0x000000014361CD90
void* sub_000000014361E410(void*, void*);   // 0x000000014361E410
void* sub_000000014361E590(void*, void*);   // 0x000000014361E590
void* sub_000000014361EDA0(void*, void*);   // 0x000000014361EDA0
void* sub_000000014361EEC0(void*, void*);   // 0x000000014361EEC0
void* sub_000000014361F9B0(void*, void*, int, void*);   // 0x000000014361F9B0
void sub_000000014361FCE0(void*);   // 0x000000014361FCE0
void sub_000000014361FE60(void*);   // 0x000000014361FE60
unsigned char sub_0000000143622020(Object_143622020*, Object_143622020_2*, Object_143622020_1*, int);   // 0x0000000143622020
int sub_000000014363CCF0(void*, void*);   // 0x000000014363CCF0
int sub_000000014363D320(void*);   // 0x000000014363D320
int sub_000000014363D3B0(void*, void*, void*);   // 0x000000014363D3B0
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001436149F0
int sub_00000001436149F0(Object_1436149F0* pArg1, void* pArg2)
{
    if (pArg1->n38 != 4)
        return 5;
    if (pArg2 < (void*)480)
        return 5;
    if (pArg2 == pArg1->p40)
        return 0;
    if (!sub_000000014361ACB0(&pArg1->nA8, pArg1->n38))
        return 11;
    void* pLocal1;
    Object_1436149F0_1 tLocal2;
    sub_000000014361E590(&tLocal2, sub_000000014361EEC0(&pLocal1, pArg1));
    for (unsigned int nLocal3 = 0; nLocal3 < 16; ++nLocal3)
    {
        sub_000000014378F6B0((D2PoolLock*)(&pArg1->ap948[(unsigned long long)nLocal3]));
    }
    void* pLocal4;
    Object_1436149F0_2 tLocal5;
    sub_000000014361E410(&tLocal5, sub_000000014361EDA0(&pLocal4, pArg1));
    if (pArg2 > pArg1->p40)
    {
        for (unsigned int nLocal6 = 0; nLocal6 < 16; ++nLocal6)
        {
            Object_1436149F0_3* pLocal7 = &pArg1->at1C8[(unsigned long long)nLocal6];
            sub_000000014363CCF0(pLocal7, pArg2);
        }
        pArg1->p40 = pArg2;
        int nLocal8 = 0;
        sub_000000014361FCE0(&tLocal5);
        sub_000000014361FE60(&tLocal2);
        return nLocal8;
    }
    void* pLocal9 = nullptr;
    unsigned int nLocal10 = 0;
    int nLocal11 = 0;
    for (unsigned int nLocal12 = 0; nLocal12 < 16; ++nLocal12)
    {
        unsigned int nLocal13 = sub_000000014363D320(&pArg1->at1C8[(unsigned long long)nLocal12]);
        if (nLocal13 > nLocal10)
        {
            void* pLocal14 = pArg1->p00;
            sub_000000014361CCC0(pLocal14, pLocal9);
            void* pLocal15 = pArg1->p00;
            pLocal9 = sub_000000014361CD90(pLocal15, (void*)(unsigned long long)nLocal13);
            nLocal10 = nLocal13;
        }
        Object_1436149F0_4 tLocal16;
        sub_000000014361F9B0(&tLocal16, pLocal9, nLocal10, pArg2);
        Object_1436149F0_3* pLocal17 = &pArg1->at1C8[(unsigned long long)nLocal12];
        nLocal11 = sub_000000014363D3B0(pLocal17, (void*)sub_0000000143622020, &tLocal16);
#line 752 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
        D2_ASSERT_TEXT(nLocal11 == 0, "result == casResult::Success");
#line 753 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
        D2_ASSERT_TEXT(tLocal16.n0C <= nLocal10, "collector.m_currentKey <= keyCount");
        for (unsigned int nLocal18 = 0; nLocal18 < tLocal16.n0C; ++nLocal18)
        {
            nLocal11 = sub_0000000143619C10(pArg1, nLocal12, &tLocal16.p00[(unsigned long long)nLocal18], 3, nullptr, nullptr);
            if (nLocal11 != 0)
            {
                LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 760, (char const*)"Failed to remove truncated key while resizing.");
                break;
            }
        }
        if (nLocal11 != 0)
            break;
    }
    void* pLocal19 = pArg1->p00;
    sub_000000014361CCC0(pLocal19, pLocal9);
    if (nLocal11 == 0)
    {
        for (unsigned int nLocal20 = 0; nLocal20 < 16; ++nLocal20)
        {
            Object_1436149F0_3* pLocal21 = &pArg1->at1C8[(unsigned long long)nLocal20];
            sub_000000014363CCF0(pLocal21, pArg2);
        }
        pArg1->p40 = pArg2;
    }
    int nLocal22 = nLocal11;
    sub_000000014361FCE0(&tLocal5);
    sub_000000014361FE60(&tLocal2);
    return nLocal22;
}
