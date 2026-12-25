// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef bool (*Fn_1435D0C20)(void*, int, void*, int, int);
struct Object_14355F210;
struct Object_1435D0C20;
struct Object_1435D0C20_1;
struct Object_1435D0C20_2;
struct Object_1435D0C20_2
{
    void* _unk0x00[3];
};
struct Object_1435D0C20_1
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
};
struct Object_1435D0C20
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned int n68;                       // 0x68
    char _unk0x6C[0x4];
    Fn_1435D0C20 p70;                       // 0x70
    void* p78;                              // 0x78
};

bool sub_000000014355F210(Object_14355F210*);   // 0x000000014355F210
void* sub_0000000143562F70(void*);   // 0x0000000143562F70
void* sub_00000001435945F0(void*);   // 0x00000001435945F0
void* sub_0000000143594640(void*);   // 0x0000000143594640
int sub_0000000143594660(void*);   // 0x0000000143594660
void sub_00000001435A3D30(void*, unsigned int, void*, void*, void*);   // 0x00000001435A3D30
void sub_00000001435D1570(void*);   // 0x00000001435D1570
void* sub_00000001435D15C0(void*);   // 0x00000001435D15C0
void* sub_00000001435D18A0(void*, void*);   // 0x00000001435D18A0

// 0x00000001435D0C20
bool sub_00000001435D0C20(Object_1435D0C20* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_download_state.cpp"
    D2_ASSERT_TEXT((void*)pArg2 == (void*)(&pArg1->n10), "request == &m_request");
    void* pLocal1 = sub_00000001435945F0(&(*(Object_1435D0C20_1**)((char*)pArg1 - 48))->n450);
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000143562F70(pArg2);
        sub_00000001435A3D30(pArg3, nArg4, (void*)((long long)sub_0000000143594640(pArg2) + (unsigned long long)pArg1->n68), pLocal1, pLocal2);
    }
    if (pArg1->p70 && !pArg1->p70(pArg1->p78, sub_0000000143594660(&pArg1->n10), pArg3, nArg4, pArg1->n68))
        return false;
    pArg1->n68 += nArg4;
    Object_1435D0C20_2 tLocal3;
    bool bLocal4 = sub_000000014355F210((Object_14355F210*)sub_00000001435D15C0(sub_00000001435D18A0((char*)pArg1 - 64, &tLocal3)));
    sub_00000001435D1570(&tLocal3);
    if (bLocal4)
        return false;
    return true;
}
