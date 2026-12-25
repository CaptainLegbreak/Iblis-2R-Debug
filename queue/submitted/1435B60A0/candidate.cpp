// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1435B60A0;
struct Object_1435B60A0_1;
struct Object_1435B60A0_2;
struct Object_1435B60A0_3;
struct Object_1435B60A0_4;
struct Object_1435B60A0_5;
struct Object_1435B60A0_6;
struct Object_1435B60A0_7;
struct Object_1435B60A0
{
    char _unk0x00[0x48];
    E8 n48;                             // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                  // 0x70
};
struct Object_1435B60A0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1435B60A0_2
{
    void* _unk0x00[2];
};
struct Object_1435B60A0_3
{
    long long _unk0x00[8];
};
struct Object_1435B60A0_5
{
    long long _unk0x00[15];
};
struct Object_1435B60A0_4
{
    char _unk0x00[0x8];
    Object_1435B60A0_5 a08[1];
};
struct Object_1435B60A0_6
{
    int n00;                            // 0x00
    char _unk0x04[0x74];
};
struct Object_1435B60A0_7
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};

struct Object_1435C4D80
{
    void* sub_00000001435C4D80(unsigned int);   // 0x00000001435C4D80
    void* _unk0x00[1];
};
void* GetAllocator();   // 0x0000000143537290
void* sub_00000001435463C0(void*, void*);   // 0x00000001435463C0
void sub_00000001435464E0(void*, int);   // 0x00000001435464E0
bool sub_0000000143574580(void*);   // 0x0000000143574580
int sub_00000001435746B0(void*);   // 0x00000001435746B0
bool sub_00000001435B6290(void*, void*);   // 0x00000001435B6290
void* sub_00000001435BD3F0(void*, void*, void*, int);   // 0x00000001435BD3F0
void sub_00000001435C1DC0(void*, void*);   // 0x00000001435C1DC0
void* sub_00000001435C2EA0(void*, void*);   // 0x00000001435C2EA0
void sub_00000001435C3D90(void*);   // 0x00000001435C3D90
void sub_00000001435C79A0(void*);   // 0x00000001435C79A0
void sub_00000001435C8E60(void*);   // 0x00000001435C8E60

// 0x00000001435B60A0
bool sub_00000001435B60A0(Object_1435B60A0* pArg1)
{
#line 384 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(pArg1->n48 == (E8)2, "m_stage == tactAsyncBatchMakeResidentStage::FilterInfos");
#line 385 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(sub_0000000143574580(&pArg1->n50), "m_eKeys.IsEmpty()");
    Object_1435B60A0_4* pLocal1 = (Object_1435B60A0_4*)sub_00000001435BD3F0(GetAllocator(), &((Object_1435B60A0_1*)((unsigned long long)(unsigned int)sub_00000001435746B0(&pArg1->n70)))->n00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 387);
    Object_1435B60A0_2 tLocal2;
    void* pLocal3;
    sub_00000001435C1DC0(&tLocal2, sub_00000001435C2EA0(&pLocal3, &pLocal1));
    sub_00000001435464E0(&pArg1->n50, sub_00000001435746B0(&pArg1->n70));
    unsigned int nLocal4 = 0;
    for (; nLocal4 < (unsigned int)sub_00000001435746B0(&pArg1->n70); ++nLocal4)
    {
        *(Object_1435B60A0_3*)(&pLocal1->a08[nLocal4]) = *(Object_1435B60A0_3*)((Object_1435C4D80*)(&pArg1->n70))->sub_00000001435C4D80(nLocal4);
        ((Object_1435B60A0_6*)pLocal1)[nLocal4].n00 = 1;
        sub_00000001435463C0(&pArg1->n50, &((Object_1435B60A0_7*)((Object_1435C4D80*)(&pArg1->n70))->sub_00000001435C4D80(nLocal4))->n14);
    }
    sub_00000001435C79A0(&pArg1->n70);
    sub_00000001435C8E60(&pArg1->n70);
    unsigned char nLocal5 = (unsigned char)sub_00000001435B6290(pArg1, pLocal1);
    sub_00000001435C3D90(&tLocal2);
    return *(bool*)&nLocal5;
}
