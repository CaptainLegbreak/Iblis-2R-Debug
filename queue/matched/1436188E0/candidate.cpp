// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143544910;
struct Object_14361FA90;
struct Object_14363A460;
struct Object_14363A460_1;
struct Object_14363A5B0;
struct Object_14363CC30;
struct Object_1436188E0;
struct Object_1436188E0_1;
struct Object_1436188E0_2;
struct Object_1436188E0_3;
struct Object_1436188E0_2
{
    long long _unk0x00[15];
};
struct Object_1436188E0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    void* p40;                          // 0x40
    char _unk0x48[0x68];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x117];
    Object_1436188E0_2 a1C8[1];
};
struct alignas(8) Object_1436188E0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x40];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x14F];
};
struct Object_1436188E0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
namespace bcString {
void* Data(Object_143544910*);   // 0x0000000143544910
}
void* sub_000000014361FA90(Object_14361FA90*);   // 0x000000014361FA90
void sub_00000001436200F0(void*);   // 0x00000001436200F0
void* sub_00000001436218A0(void*);   // 0x00000001436218A0
int sub_000000014363A460(Object_14363A460*, void*, int, Object_14363A460_1*);   // 0x000000014363A460
void* sub_000000014363A5B0(Object_14363A5B0*, unsigned int);   // 0x000000014363A5B0
int sub_000000014363CC30(Object_14363CC30*, void*, int, unsigned int, void*);   // 0x000000014363CC30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001436188E0
int sub_00000001436188E0(Object_1436188E0* pArg1)
{
#line 1776 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(pArg1->n38 == 2, "m_bindMode == casDynamicOpenMode::ReadExisting");
    Object_1436188E0_1 tLocal1;
    sub_00000001403361E0(&tLocal1.n48, (void*)336);
    sub_000000014361FA90((Object_14361FA90*)(&tLocal1));
    tLocal1.p00 = &tLocal1.n48;
    void* pLocal2 = &pArg1->nB0;
    int nLocal3 = pArg1->n38;
    void* pLocal4 = bcString::Data((Object_143544910*)(&pArg1->n18));
    int nLocal5 = sub_000000014363A460((Object_14363A460*)pLocal2, pLocal4, nLocal3, (Object_14363A460_1*)(&tLocal1));
    if (nLocal5)
    {
        int nLocal6 = nLocal5;
        sub_00000001436200F0(&tLocal1);
        return nLocal6;
    }
    unsigned int nLocal7 = 0;
    for (; nLocal7 < 16; ++nLocal7)
    {
        void* pLocal8 = &pArg1->nB0;
        Object_1436188E0_3* pLocal9 = (Object_1436188E0_3*)sub_000000014363A5B0((Object_14363A5B0*)pLocal8, nLocal7);
        void* pLocal10 = &pArg1->a1C8[nLocal7];
        nLocal5 = sub_000000014363CC30((Object_14363CC30*)pLocal10, &pLocal9->n08, pArg1->n38, nLocal7, 0);
        if (nLocal5)
        {
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 0x707, "Failed to bind read-only mapping table `%u`", nLocal7);
            int nLocal11 = nLocal5;
            sub_00000001436200F0(&tLocal1);
            return nLocal11;
        }
    }
    pArg1->p40 = sub_00000001436218A0(&pArg1->a1C8[0]);
    int nLocal12 = 0;
    sub_00000001436200F0(&tLocal1);
    return nLocal12;
}
