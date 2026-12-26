// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418F4D90;
struct Object_1418F42E0;
struct Object_1418F42E0_1;
struct Object_1418F42E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1418F42E0_1
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
struct Class_1418F42E0_1418F4D90
{
    int sub_00000001418F4D90(unsigned char*, short*, int, short, Object_1418F4D90*, short*, int);   // 0x00000001418F4D90
};
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001418F42E0
void sub_00000001418F42E0(Object_1418F42E0* pArg1, Object_1418F42E0_1* pArg2, void* pArg3, int nArg4, void* pArg5, int nArg6)
{
    pArg1->n10 = nArg4;
    pArg1->n14 = pArg2->n20;
    void* pLocal1 = sub_00000001417D4D50((int)(long long)((char*)(void*)((long long)pArg1->n14 * 2 + (long long)pArg1->n14) + (pArg1->n14 + 7 >> 3)), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\procedural_animation.cpp", 17, (void*)"dmProceduralAnimation::Create");
    void* pLocal2 = (short*)pLocal1 + pArg1->n14;
    void* pLocal3 = &((char*)pLocal2)[pArg1->n14];
    memset(pLocal3, 0, (long long)(pArg1->n14 + 7 >> 3));
    int nLocal4 = 0;
    for (; nLocal4 < nArg4; ++nLocal4)
    {
        short nLocal5 = (short)((unsigned short*)pArg3)[nLocal4];
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\procedural_animation.cpp"
        D2_ASSERT_TEXT(nLocal5 < pArg1->n14, "index < m_boneCount");
        ((unsigned char*)pLocal3)[nLocal5 >> 3] |= 1 << (nLocal5 & 7);
    }
    int nLocal6 = 0;
    int nLocal7 = 0;
    for (; nLocal7 < nArg4; ++nLocal7)
    {
        unsigned short nLocal8 = ((unsigned short*)pArg3)[nLocal7];
        int nLocal9 = nLocal6;
        ((unsigned short*)pLocal1)[nLocal6] = nLocal8;
        ++nLocal6;
        nLocal6 = ((Class_1418F42E0_1418F4D90*)(pArg1))->sub_00000001418F4D90((unsigned char*)pLocal3, (short*)pLocal1, nLocal6, (short)nLocal8, (Object_1418F4D90*)pArg2, (short*)pArg5, nArg6);
        int nLocal10 = nLocal6 - nLocal9;
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\procedural_animation.cpp"
        D2_ASSERT_TEXT(nLocal10 <= 255, "subCount <= dm_max_uint8");
        ((unsigned char*)pLocal2)[nLocal7] = *(unsigned char*)((char*)&nLocal10 + 0);
    }
    pArg1->p00 = sub_00000001417D4D50((int)(long long)((long long)nArg4 + (long long)nLocal6 * 2), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\procedural_animation.cpp", 50, (void*)"dmProceduralAnimation::Create");
    pArg1->p08 = (short*)pArg1->p00 + nLocal6;
    memcpy(pArg1->p08, pLocal2, (long long)nArg4);
    memcpy(pArg1->p00, pLocal1, (long long)nLocal6 << 1);
    FreeMemory_140727C50(pLocal1);
}
