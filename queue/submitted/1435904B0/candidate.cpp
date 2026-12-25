// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14354EC10_1;
struct Object_143586E80;
struct Object_1435904B0;
struct Object_1435904B0_1;
struct Object_1435904B0_2;
struct Object_1435904B0_3;
struct Object_1435904B0_4;
struct Object_1435904B0_5;
struct Object_1435904B0_6;
struct Object_1435904B0_7;
struct Object_1435904B0_8;
struct Object_1435904B0_9;
struct Object_1435904B0_10;
struct Object_1435904B0_11;
struct Object_1435904B0_12;
struct Object_1435904B0_13;
struct Object_1435904B0_14;
struct Object_1435904B0
{
    char _unk0x00[0x10];
    Object_1435904B0_2* p10;            // 0x10
    char _unk0x18[0x3C];
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    int n68;                            // 0x68
    char _unk0x6C[0xC];
    void* p78;                          // 0x78
    char _unk0x80[0x8];
    void* p88;                          // 0x88
    char _unk0x90[0x8];
    void* p98;                          // 0x98
    int nA0;                            // 0xA0
    char _unk0xA4[0x14];
    int nB8;                            // 0xB8
    unsigned char nBC;                  // 0xBC
    char _unk0xBD[0xF];
    unsigned char nCC;                  // 0xCC
    char _unk0xCD[0x3];
    void* pD0;                          // 0xD0
};
struct Object_1435904B0_1
{
    long long _unk0x00[5];
};
struct Object_1435904B0_2
{
    char _unk0x00[0x450];
    unsigned char n450;                 // 0x450
    char _unk0x451[0x43F];
    unsigned char n890;                 // 0x890
    char _unk0x891[0x167];
    void* p9F8;                         // 0x9F8
    char _unk0xA00[0xB0];
    void* pAB0;                         // 0xAB0
    void* pAB8;                         // 0xAB8
};
struct Object_1435904B0_3
{
    void* _unk0x00[2];
};
struct Object_1435904B0_4
{
    long long _unk0x00[5];
};
struct Object_1435904B0_5
{
    void* _unk0x00[2];
};
struct Object_1435904B0_6
{
    long long _unk0x00[5];
};
struct Object_1435904B0_7
{
    void* _unk0x00[2];
};
struct Object_1435904B0_8
{
    long long _unk0x00[2];
};
struct Object_1435904B0_9
{
    void* _unk0x00[2];
};
struct Object_1435904B0_10
{
    void* _unk0x00[2];
};
struct Object_1435904B0_11
{
    long long _unk0x00[5];
};
struct Object_1435904B0_12
{
    long long _unk0x00[5];
};
struct Object_1435904B0_13
{
    void* _unk0x00[2];
};
struct Object_1435904B0_14
{
    void* _unk0x00[2];
};
struct Interface_1435904B0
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

struct Object_14358FD40
{
    void sub_000000014358FD40(unsigned char);   // 0x000000014358FD40
    void* _unk0x00[1];
};
bool sub_0000000140FB2D00(void*, void*, unsigned long long);   // 0x0000000140FB2D00
void* tactResultString(unsigned char);   // 0x0000000143533950
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
int sub_000000014354EC10(Object_14354EC10_1*, void*);   // 0x000000014354EC10
void sub_000000014355C7D0(void*);   // 0x000000014355C7D0
void* sub_000000014355CA20(void*);   // 0x000000014355CA20
void* sub_000000014355F1B0(void*);   // 0x000000014355F1B0
void* sub_000000014355F350(void*, void*);   // 0x000000014355F350
void sub_0000000143586E80(Object_143586E80*, int);   // 0x0000000143586E80
void sub_0000000143591550(void*, void*);   // 0x0000000143591550
void* sub_0000000143591600(void*, void*);   // 0x0000000143591600
void sub_0000000143591980(void*);   // 0x0000000143591980
bool sub_00000001435D18D0(void*, int, void*, int, void*, int);   // 0x00000001435D18D0
int sub_00000001435D2270(void*, unsigned int);   // 0x00000001435D2270
bool sub_00000001435D2B00(void*, int, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x00000001435D2B00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435904B0
void sub_00000001435904B0(void* pArg1)
{
    Object_1435904B0* pLocal1 = (Object_1435904B0*)pArg1;
    int nLocal2 = sub_00000001435D2270(pLocal1->p88, pLocal1->n68);
    if (!nLocal2)
    {
        Object_1435904B0_1 tLocal3;
        sub_000000014354D430(&tLocal3, &pLocal1->n58);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_patch_state.cpp", 244, "Failed to read patch result size, patch file is likely corrupt. P-Key: %s", &tLocal3);
        }
        sub_0000000143586E80((Object_143586E80*)sub_000000014355F1B0(&pLocal1->p10->n450), pLocal1->nB8);
        Object_1435904B0_3 tLocal4;
        ((Object_14358FD40*)sub_000000014355CA20(sub_000000014355F350(pLocal1, &tLocal4)))->sub_000000014358FD40(8);
        sub_000000014355C7D0(&tLocal4);
        return;
    }
    if (pLocal1->nA0 != nLocal2)
    {
        Object_1435904B0_4 tLocal5;
        sub_000000014354D430(&tLocal5, &pLocal1->n58);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_patch_state.cpp", 254, "Failed to apply patch, patch file reports different result size than manifest. The patch file is likely corrupt. P-Key: %s", &tLocal5);
        }
        sub_0000000143586E80((Object_143586E80*)sub_000000014355F1B0(&pLocal1->p10->n450), pLocal1->nB8);
        Object_1435904B0_5 tLocal6;
        ((Object_14358FD40*)sub_000000014355CA20(sub_000000014355F350(pLocal1, &tLocal6)))->sub_000000014358FD40(8);
        sub_000000014355C7D0(&tLocal6);
        return;
    }
    E8 nLocal7 = (E8)(unsigned char)sub_00000001435D18D0(pLocal1->p98, nLocal2, pLocal1->p78, pLocal1->n54, pLocal1->p88, pLocal1->n68);
    sub_000000014354EC10((Object_14354EC10_1*)(&pLocal1->p10->n890), pLocal1->p78);
    pLocal1->p78 = 0;
    sub_000000014354EC10((Object_14354EC10_1*)(&pLocal1->p10->n890), pLocal1->p88);
    pLocal1->p88 = 0;
    if (nLocal7 != E8())
    {
        Object_1435904B0_6 tLocal8;
        sub_000000014354D430(&tLocal8, &pLocal1->n58);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_patch_state.cpp", 280, "Failed to read patch result size, patch file is likely corrupt. P-Key: %s, Error (%u): %s", &tLocal8, (unsigned char)nLocal7, tactResultString((unsigned char)nLocal7));
        }
        if (nLocal7 == (E8)8)
        {
            sub_0000000143586E80((Object_143586E80*)sub_000000014355F1B0(&pLocal1->p10->n450), pLocal1->nB8);
        }
        Object_1435904B0_7 tLocal9;
        ((Object_14358FD40*)sub_000000014355CA20(sub_000000014355F350(pLocal1, &tLocal9)))->sub_000000014358FD40((unsigned char)nLocal7);
        sub_000000014355C7D0(&tLocal9);
        return;
    }
#line 287 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_patch_state.cpp"
    D2_ASSERT_TEXT(pLocal1->pD0, "state.m_resultESpec");
    void* pLocal10;
    int nLocal11;
    Object_1435904B0_8 tLocal12;
    nLocal7 = (E8)(unsigned char)sub_00000001435D2B00(pLocal1->p98, nLocal2, pLocal1->pD0, &pLocal10, &nLocal11, &tLocal12, pLocal1->p10->pAB0, pLocal1->p10->pAB8, 0);
    Object_1435904B0_9 tLocal13;
    void* pLocal14;
    sub_0000000143591550(&tLocal13, sub_0000000143591600(&pLocal14, &pLocal10));
    if (nLocal7 != E8())
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_patch_state.cpp", 309, "Failed to encode file after patching, using e-spec '%s'. Error (%u): %s", pLocal1->pD0, (unsigned char)nLocal7, tactResultString((unsigned char)nLocal7));
        }
        Object_1435904B0_10 tLocal15;
        ((Object_14358FD40*)sub_000000014355CA20(sub_000000014355F350(pLocal1, &tLocal15)))->sub_000000014358FD40((unsigned char)nLocal7);
        sub_000000014355C7D0(&tLocal15);
        sub_0000000143591980(&tLocal13);
        return;
    }
    if (!sub_0000000140FB2D00(&tLocal12, &pLocal1->nBC, (unsigned long long)(unsigned int)pLocal1->nCC))
    {
        Object_1435904B0_11 tLocal16;
        sub_000000014354D430(&tLocal16, &tLocal12);
        Object_1435904B0_12 tLocal17;
        sub_000000014354D430(&tLocal17, &pLocal1->nBC);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_patch_state.cpp", 323, "Patching resulted in a different e-key than the manifest reports. Key size is %u. Expected %s, but got %s.", pLocal1->nCC, &tLocal17, &tLocal16);
        }
        Object_1435904B0_13 tLocal18;
        ((Object_14358FD40*)sub_000000014355CA20(sub_000000014355F350(pLocal1, &tLocal18)))->sub_000000014358FD40(8);
        sub_000000014355C7D0(&tLocal18);
        sub_0000000143591980(&tLocal13);
        return;
    }
    ((Interface_1435904B0*)pLocal1->p10->p9F8)->vf15(&pLocal1->nBC);
    nLocal7 = (E8)(unsigned char)((Interface_1435904B0*)pLocal1->p10->p9F8)->vf14(&pLocal1->nBC, pLocal10, nLocal11);
    if (nLocal7 != E8() && true)
    {
        LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_patch_state.cpp", 335, "Failed to write encoded file after patching. Error (%u): %s", (unsigned char)nLocal7, tactResultString((unsigned char)nLocal7));
    }
    Object_1435904B0_14 tLocal19;
    ((Object_14358FD40*)sub_000000014355CA20(sub_000000014355F350(pLocal1, &tLocal19)))->sub_000000014358FD40((unsigned char)nLocal7);
    sub_000000014355C7D0(&tLocal19);
    sub_0000000143591980(&tLocal13);
}
