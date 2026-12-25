// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A3A2D0;
struct Object_142A3A2D0_1;
struct Object_142A3A2D0_2;
struct Object_142A3A2D0_3;
struct Object_142A3A2D0_4;
struct Object_142A3A2D0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x1C];
    void* p30;                          // 0x30
};
struct Object_142A3A2D0_1
{
    void* _unk0x00[2];
};
struct Object_142A3A2D0_2
{
    void* _unk0x00[3];
};
struct Object_142A3A2D0_3
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    unsigned char n12;                  // 0x12
};
struct Object_142A3A2D0_4
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    unsigned char n12;                  // 0x12
};

bool sub_0000000142A3C1F0(void*, void*);   // 0x0000000142A3C1F0
void* sub_0000000142A3C270(void*);   // 0x0000000142A3C270
void sub_0000000142A3C2E0(void*);   // 0x0000000142A3C2E0
void* sub_0000000142A3C970(void*);   // 0x0000000142A3C970
void sub_0000000142A3D580(void*, void*);   // 0x0000000142A3D580
void sub_0000000142A3D650(void*, void*);   // 0x0000000142A3D650
void* sub_0000000142A3D6D0(void*, void*);   // 0x0000000142A3D6D0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142A3A2D0
void* sub_0000000142A3A2D0(Object_142A3A2D0* pArg1, void* pArg2)
{
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataChain.cpp"
    D2_ASSERT_TEXT(pArg1->p30, "m_pBlockPool != NULL");
    void* pLocal1 = pArg2;
    Object_142A3A2D0_1 tLocal2;
    sub_0000000142A3D650(pLocal1, &tLocal2);
    void* pLocal3;
    Object_142A3A2D0_2 tLocal4;
    for (; (pLocal3 = pArg2, sub_0000000142A3C1F0(&tLocal2, sub_0000000142A3D6D0(pLocal3, &tLocal4))); sub_0000000142A3C2E0(&tLocal2))
    {
        Object_142A3A2D0_4* pLocal5 = (Object_142A3A2D0_4*)sub_0000000142A3C970(pArg1->p30);
        Object_142A3A2D0_3* pLocal6 = (Object_142A3A2D0_3*)sub_0000000142A3C270(&tLocal2);
        memcpy(&pLocal5->n12, &pLocal6->n12, (unsigned long long)(unsigned int)pLocal6->n10);
        pLocal5->n10 = pLocal6->n10;
        void* pLocal7 = pArg1;
        sub_0000000142A3D580(pLocal7, pLocal5);
        ++pArg1->n10;
    }
    return pArg1;
}
