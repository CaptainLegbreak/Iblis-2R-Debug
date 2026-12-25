// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct IAllocator_415AEB00;
struct Object_1403465E0;
struct Object_142A3D430;
struct Object_1437769C0_1;
struct Object_142A293F0;
struct Object_142A293F0_1;
struct Object_142A293F0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
};
struct Object_142A293F0_1
{
    long long _unk0x00[16];
};

void* sub_00000001403465E0(Object_1403465E0*);   // 0x00000001403465E0
int sub_00000001403D2000(void*);   // 0x00000001403D2000
void sub_0000000142A29550(void*);   // 0x0000000142A29550
bool sub_0000000142A2B3D0(void*);   // 0x0000000142A2B3D0
int sub_0000000142A2B3F0(void*);   // 0x0000000142A2B3F0
void* sub_0000000142A3EFA0(Object_142A3D430*, char*, int);   // 0x0000000142A3EFA0
void sub_0000000142A3F320(void*, void*, int);   // 0x0000000142A3F320
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}
void* sub_00000001437769C0(void*, Object_1437769C0_1*);   // 0x00000001437769C0

// 0x0000000142A293F0
void sub_0000000142A293F0(Object_142A293F0* pArg1, void* pArg2)
{
    sub_00000001403465E0((Object_1403465E0*)pArg1);
    pArg1->n10 = sub_0000000142A2B3D0(pArg2);
    switch (pArg1->n10)
    {
    case 0:
        break;
    case 1:
        *(int*)((char*)pArg1 + 0) = sub_0000000142A2B3F0(pArg2);
        break;
    case 2:
        sub_0000000142A3F320(pArg2, &pArg1->p00, 16);
        break;
    case 3:
        Object_142A293F0_1 tLocal1;
        sub_0000000142A3EFA0((Object_142A3D430*)pArg2, (char*)(&tLocal1), sub_00000001403D2000(&tLocal1));
        pArg1->p00 = sub_00000001437769C0(&tLocal1, (Object_1437769C0_1*)bc::AllocatorInstance());
        break;
    default:
#line 423 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSockAddr.cpp"
        D2_ASSERT_TEXT(!"Unsupported address family", "!\"Unsupported address family\"");
    }
    sub_0000000142A29550(pArg1);
}
