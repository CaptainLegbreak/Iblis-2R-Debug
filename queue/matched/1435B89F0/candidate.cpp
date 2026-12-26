// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14354EC10_1;
enum tactResult : unsigned char;
struct Object_1435B89F0;
struct Object_1435B89F0_1;
struct Object_1435B89F0_2;
struct Object_1435B89F0_3;
struct Object_1435B89F0_4;
struct Object_1435B89F0_5;
struct Object_1435B89F0_6;
struct Object_1435B89F0_7;
struct Object_1435B89F0_8;
struct Object_1435B89F0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1435B89F0_1
{
    char _unk0x00[0x10];
    Object_1435B89F0_5* p10;            // 0x10
    char _unk0x18[0x98];
    unsigned int nB0;                   // 0xB0
    char _unk0xB4[0x4];
    unsigned char nB8;                  // 0xB8
};
struct Object_1435B89F0_2
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x1C];
    void* p28;                          // 0x28
};
struct Object_1435B89F0_3
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    int n24;                            // 0x24
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
};
struct Object_1435B89F0_4
{
    void* _unk0x00[2];
};
struct Object_1435B89F0_5
{
    char _unk0x00[0x890];
    unsigned char n890;                 // 0x890
    char _unk0x891[0x167];
    void* p9F8;                         // 0x9F8
    char _unk0xA00[0xB0];
    void* pAB0;                         // 0xAB0
    void* pAB8;                         // 0xAB8
};
struct Object_1435B89F0_6
{
    void* _unk0x00[2];
};
struct Object_1435B89F0_7
{
    void* _unk0x00[5];
};
struct Object_1435B89F0_8
{
    long long _unk0x00[5];
};
struct Interface_1435B89F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14(void*, void*, int);
    virtual void vf15(void*);
};

bool sub_0000000140FB2D00(void*, void*, void*);   // 0x0000000140FB2D00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
char const* tactResultString(tactResult);   // 0x0000000143533950
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_000000014354EC10(Object_14354EC10_1*, void*);   // 0x000000014354EC10
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
void sub_00000001435C1E00(void*, void*);   // 0x00000001435C1E00
void* sub_00000001435C2F90(void*, void*);   // 0x00000001435C2F90
void sub_00000001435C3DD0(void*);   // 0x00000001435C3DD0
void* sub_00000001435C4B30(void*, unsigned int);   // 0x00000001435C4B30
void* sub_00000001435C4BA0(void*, unsigned int);   // 0x00000001435C4BA0
bool sub_00000001435D2B00(void*, int, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x00000001435D2B00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

struct Frame_1435B89F0_1
{
    Object_1435B89F0_6 tLocal6;
    long long nLocal7;
};

// 0x00000001435B89F0
unsigned char sub_00000001435B89F0(Object_1435B89F0_1* pArg1, Object_1435B89F0_2* pArg2)
{
    Frame_1435B89F0_1 tFrame1;
    Object_1435B89F0_3* pLocal1 = (Object_1435B89F0_3*)sub_00000001435C4BA0(&((Object_1435B89F0*)sub_00000001435C4B30(&pArg1->nB8, pArg1->nB0))->n10, pArg2->n08);
#line 992 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(pArg2->p28, "ctx.targetCData");
#line 993 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(pLocal1->p28, "info.eSpec");
    void* pLocal2 = 0;
    int nLocal3 = 0;
    Object_1435B89F0_4 tLocal5 = {};
    E8 nLocal4 = (E8)(unsigned char)sub_00000001435D2B00(pArg2->p28, pLocal1->n10, pLocal1->p28, &pLocal2, &nLocal3, &tLocal5, pArg1->p10->pAB0, pArg1->p10->pAB8, 0);
    sub_00000001435C1E00(&tFrame1.tLocal6, sub_00000001435C2F90(&tFrame1.nLocal7, &pLocal2));
    sub_000000014354EC10((Object_14354EC10_1*)(&pArg1->p10->n890), pArg2->p28);
    pArg2->p28 = 0;
    unsigned char nLocal8 = (unsigned char)sub_0000000140FB2D00(&tLocal5, &pLocal1->n14, (void*)(unsigned long long)(unsigned int)pLocal1->n30);
    if (nLocal4 != E8() || !nLocal8)
    {
        Object_1435B89F0_7 tLocal9;
        sub_000000014355BE40(&tLocal9, &pLocal1->n14);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 1019, "Failed to encode key %s. Error (%u): %s", &tLocal9, (unsigned char)nLocal4, (void*)tactResultString((tactResult)(unsigned char)nLocal4));
        }
        unsigned char nLocal10 = 0;
        sub_00000001435C3DD0(&tFrame1.tLocal6);
        return (unsigned char)nLocal10;
    }
#line 1024 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(nLocal3 == pLocal1->n24, "eSize == info.eSize");
    ((Interface_1435B89F0*)pArg1->p10->p9F8)->vf15(&pLocal1->n14);
    nLocal4 = (E8)(unsigned char)((Interface_1435B89F0*)pArg1->p10->p9F8)->vf14(&pLocal1->n14, pLocal2, nLocal3);
    if (nLocal4 != E8())
    {
        Object_1435B89F0_8 tLocal11;
        sub_000000014355BE40(&tLocal11, &pLocal1->n14);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 0x408, "Failed to write key %s after patching. Error (%u): %s", &tLocal11, (unsigned char)nLocal4, (void*)tactResultString((tactResult)(unsigned char)nLocal4));
        }
        unsigned char nLocal12 = 0;
        sub_00000001435C3DD0(&tFrame1.tLocal6);
        return (unsigned char)nLocal12;
    }
    unsigned char nLocal13 = 1;
    sub_00000001435C3DD0(&tFrame1.tLocal6);
    return (unsigned char)nLocal13;
}
