// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435D0DA0;
struct Object_1435D0DA0_1;
struct Object_1435D0DA0_2;
struct Object_1435D0DA0_3;
struct Object_1435D0DA0_3
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
};
struct Object_1435D0DA0_2
{
    char _unk0x00[0x28];
};
struct Object_1435D0DA0_1
{
    char _unk0x00[0x10];
};
struct Object_1435D0DA0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x6F];
    int n80;                                // 0x80
    unsigned char n84;                      // 0x84
};

void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
void* sub_000000014355F1B0(void*);   // 0x000000014355F1B0
void* sub_0000000143562F70(void*);   // 0x0000000143562F70
bool sub_0000000143563050(void*);   // 0x0000000143563050
int sub_0000000143586F20(void*, void*);   // 0x0000000143586F20
void sub_0000000143587090(void*, int, void*);   // 0x0000000143587090
void sub_00000001435919C0(void*);   // 0x00000001435919C0
void* sub_0000000143592010(void*, void*);   // 0x0000000143592010
void* sub_0000000143594640(void*);   // 0x0000000143594640
int sub_0000000143594660(void*);   // 0x0000000143594660
bool sub_0000000143594690(void*);   // 0x0000000143594690
void SetPriority(void*, int);   // 0x0000000143596510
int sub_00000001435A19C0(void*);   // 0x00000001435A19C0
void sub_00000001435D0910(void*, unsigned char);   // 0x00000001435D0910
void sub_00000001435D0B60(void*);   // 0x00000001435D0B60
void sub_00000001435D1490(void*);   // 0x00000001435D1490
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435D0DA0
void sub_00000001435D0DA0(Object_1435D0DA0* pArg1, void* pArg2, int nArg3)
{
#line 158 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_download_state.cpp"
    D2_ASSERT_TEXT((void*)pArg2 == (void*)(&pArg1->n10), "request == &m_request");
    if (0)
        sub_00000001435D1490(&pArg2);
    Object_1435D0DA0_1 tLocal1;
    sub_0000000143592010((char*)pArg1 - 64, &tLocal1);
    pArg1->n84 = 0;
    bool bLocal2 = sub_0000000143594690(&nArg3);
    if (sub_0000000143563050(&nArg3))
    {
        sub_00000001435D0910((char*)pArg1 - 64, bLocal2);
        sub_00000001435919C0(&tLocal1);
        return;
    }
    Object_1435D0DA0_2 tLocal3;
    sub_000000014355BE40(&tLocal3, sub_0000000143562F70(&pArg1->n10));
    if (Byte(bLocal2) == Byte(17))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_download_state.cpp", 180, (char const*)"Exhausted all hosts trying to download %s(%llu, %d).", &tLocal3, sub_0000000143594640(&pArg1->n10), sub_00000001435A19C0(&pArg1->n10));
        sub_00000001435D0910((char*)pArg1 - 64, bLocal2);
        sub_00000001435919C0(&tLocal1);
        return;
    }
    int nLocal4 = sub_0000000143594660(&pArg1->n10);
    int* pLocal5 = &nLocal4;
    if (0 != 1)
        LogWrite((char const*)"tact", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_download_state.cpp", 188, (char const*)"Retrying download %s(%llu, %d) due to failure. NodeId: %u : HTTP code: %d", &tLocal3, sub_0000000143594640(&pArg1->n10), sub_00000001435A19C0(&pArg1->n10), *pLocal5, nArg3);
    if (pArg1->n80 == 0)
    {
        pArg1->n80 = sub_0000000143586F20(sub_000000014355F1B0(&(*(Object_1435D0DA0_3**)((char*)pArg1 - 48))->n450), pLocal5);
        SetPriority(&pArg1->n10, pArg1->n80);
    }
    else
        sub_0000000143587090(sub_000000014355F1B0(&(*(Object_1435D0DA0_3**)((char*)pArg1 - 48))->n450), pArg1->n80, pLocal5);
    sub_00000001435D0B60((char*)pArg1 - 64);
    sub_00000001435919C0(&tLocal1);
}
