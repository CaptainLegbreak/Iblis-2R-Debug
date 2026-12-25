// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_14355F210;
struct Object_1435A3D30_1;
struct Object_1435B7E10;
struct Object_1435B9D90;
struct Object_1435BAB20;
struct Object_1435BAB20_1;
struct Object_1435BAB20_2;
struct Object_1435BB050;
struct Object_1435BAB20_2
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
};
struct Object_1435BAB20_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x11F];
    unsigned char n128;                     // 0x128
};
struct Object_1435BAB20
{
    void* _unk0x00[2];
};

bool sub_000000014355F210(Object_14355F210*);   // 0x000000014355F210
void* sub_0000000143562F70(void*);   // 0x0000000143562F70
void sub_00000001435736A0(void*);   // 0x00000001435736A0
void* sub_00000001435745C0(void*, void*);   // 0x00000001435745C0
void* sub_00000001435945F0(void*);   // 0x00000001435945F0
void* sub_0000000143594640(void*);   // 0x0000000143594640
int sub_00000001435A19C0(void*);   // 0x00000001435A19C0
void sub_00000001435A3D30(long long, unsigned int, unsigned long long, void*, Object_1435A3D30_1*);   // 0x00000001435A3D30
void sub_00000001435B7E10(Object_1435B7E10*, long long, unsigned long long, int);   // 0x00000001435B7E10
void sub_00000001435B9D90(Object_1435B9D90*, long long, unsigned long long, int);   // 0x00000001435B9D90
bool sub_00000001435BB050(Object_1435BB050*, void*, unsigned int*);   // 0x00000001435BB050
void* sub_00000001435C4F40(void*, unsigned int);   // 0x00000001435C4F40

// 0x00000001435BAB20
bool sub_00000001435BAB20(Object_1435BAB20_1* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_1435BAB20 tLocal1;
    sub_00000001435745C0((char*)pArg1 - 64, &tLocal1);
    if (sub_000000014355F210((Object_14355F210*)((char*)pArg1 - 64)))
    {
        bool bLocal2 = false;
        sub_00000001435736A0(&tLocal1);
        return bLocal2;
    }
    int nLocal3 = 0;
    if (!sub_00000001435BB050((Object_1435BB050*)((char*)pArg1 - 64), pArg2, (unsigned int*)(&nLocal3)))
    {
        bool bLocal4 = false;
        sub_00000001435736A0(&tLocal1);
        return bLocal4;
    }
    unsigned long long* pLocal5 = (unsigned long long*)sub_00000001435C4F40(&pArg1->n128, nLocal3);
#line 1516 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(*pLocal5 < (unsigned long long)(unsigned int)sub_00000001435A19C0(pArg2), "m_downloadOffsets[index] < request->GetSize()");
    long long* pLocal6 = (long long*)sub_00000001435C4F40(&pArg1->n128, nLocal3);
    long long nLocal7 = (long long)sub_0000000143594640(pArg2) + *pLocal6;
    long long* pLocal8 = (long long*)sub_00000001435C4F40(&pArg1->n128, nLocal3);
    *pLocal8 = (unsigned long long)(unsigned int)nArg4 + *pLocal8;
    void* pLocal9 = sub_00000001435945F0(&(*(Object_1435BAB20_2**)((char*)pArg1 - 48))->n450);
    if (pLocal9)
        sub_00000001435A3D30((long long)pArg3, nArg4, nLocal7, pLocal9, (Object_1435A3D30_1*)sub_0000000143562F70(pArg2));
    bool bLocal10;
    switch (Byte(pArg1->n08))
    {
    case Byte(4):
        sub_00000001435B7E10((Object_1435B7E10*)((char*)pArg1 - 64), (long long)pArg3, nLocal7, nArg4);
        break;
    case Byte(7):
        sub_00000001435B9D90((Object_1435B9D90*)((char*)pArg1 - 64), (long long)pArg3, nLocal7, nArg4);
        break;
    default:
#line 1543 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
        D2_ASSERT(false);
        bLocal10 = false;
        sub_00000001435736A0(&tLocal1);
        return bLocal10;
    }
    bool bLocal11 = true;
    sub_00000001435736A0(&tLocal1);
    return bLocal11;
}
