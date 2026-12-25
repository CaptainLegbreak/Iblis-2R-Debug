// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_143549160;
struct Object_143566910;
struct Object_1435718F0;
struct Object_143572420;
struct Object_143572EA0;
struct Object_1435B4AD0;
struct Object_1435708C0;
struct Object_1435708C0_1;
struct Object_1435708C0_2;
struct Object_1435708C0_3;
struct Object_1435708C0_4;
struct Object_1435708C0_5;
struct Object_1435708C0_6;
struct Object_1435708C0
{
    char _unk0x00[0x10];
    Object_1435708C0_2* p10;            // 0x10
    char _unk0x18[0x28];
    E8 n40;                             // 0x40
    char _unk0x41[0x7];
    void* p48;                          // 0x48
    char _unk0x50[0x40];
    int n90;                            // 0x90
    char _unk0x94[0x4];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x2F];
    void* pC8;                          // 0xC8
    E8 nD0;                             // 0xD0
    char _unk0xD1[0x18];
    unsigned char nE9;                  // 0xE9
};
struct Object_1435708C0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1435708C0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1435708C0_3
{
    void* _unk0x00[2];
};
struct Object_1435708C0_4
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1435708C0_5
{
    long long _unk0x00[1];
};
struct Object_1435708C0_6
{
    unsigned char n00;                  // 0x00
};

int sub_0000000143547170(void*);   // 0x0000000143547170
void sub_0000000143571260(Object_143549160*, unsigned int, unsigned long long);   // 0x0000000143571260
void sub_00000001435714A0(Object_143549160*, int);   // 0x00000001435714A0
void sub_0000000143571650(void*, void*, void*);   // 0x0000000143571650
bool sub_00000001435718F0(Object_1435718F0*);   // 0x00000001435718F0
void* sub_0000000143572420(Object_143572420*, void*);   // 0x0000000143572420
bool sub_00000001435726B0(void*, void*);   // 0x00000001435726B0
bool sub_0000000143572A30(Object_143572EA0*, void*);   // 0x0000000143572A30
void sub_0000000143572C70(void*, void*, void*, void*);   // 0x0000000143572C70
void sub_00000001435736A0(void*);   // 0x00000001435736A0
void* sub_0000000143573740(void*);   // 0x0000000143573740
void* sub_0000000143574480(void*);   // 0x0000000143574480
bool sub_0000000143574500(void*);   // 0x0000000143574500
bool sub_0000000143574580(void*);   // 0x0000000143574580
void sub_00000001435B4AD0(Object_1435B4AD0*, Object_143566910*, int, unsigned char, void*, void*, void*, void*, void*);   // 0x00000001435B4AD0

// 0x00000001435708C0
bool sub_00000001435708C0(Object_1435708C0* pArg1)
{
#line 378 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT_TEXT(pArg1->n40 == (E8)3, "m_stage == tactAsyncBuildUpdateStage::StartNextBatch");
#line 379 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT_TEXT(sub_00000001435718F0((Object_1435718F0*)pArg1), "CheckDownloadsComplete()");
#line 380 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT_TEXT(sub_00000001435726B0(&pArg1->n98, &pArg1->n90), "m_batches.Contains(m_currentBatch)");
    if (pArg1->nD0 != E8())
    {
        return *(bool*)&pArg1->nD0;
    }
    sub_0000000143572A30((Object_143572EA0*)(&pArg1->n98), &pArg1->n90);
    while (!sub_0000000143574500(&pArg1->n98))
    {
        ++pArg1->n90;
        if (sub_00000001435726B0(&pArg1->n98, &pArg1->n90))
        {
            if (!sub_0000000143574580(sub_0000000143572420((Object_143572420*)(&pArg1->n98), &pArg1->n90)))
            {
                break;
            }
            sub_0000000143572A30((Object_143572EA0*)(&pArg1->n98), &pArg1->n90);
        }
    }
    if (sub_0000000143574500(&pArg1->n98))
    {
        pArg1->n40 = (E8)5;
        return false;
    }
#line 405 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT_TEXT(sub_00000001435726B0(&pArg1->n98, &pArg1->n90), "m_batches.Contains(m_currentBatch)");
    Object_1435708C0_1* pLocal1 = (Object_1435708C0_1*)sub_0000000143572420((Object_143572420*)(&pArg1->n98), &pArg1->n90);
#line 407 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT_TEXT(!sub_0000000143574580(&pLocal1->n00), "!batch.keys.IsEmpty()");
    Object_1435708C0_3 tLocal2;
    sub_0000000143572C70(&pArg1->p10->n08, &tLocal2, (void*)sub_0000000143571650, pArg1);
    *(Object_1435708C0_5*)&pArg1->pC8 = *(Object_1435708C0_5*)&((Object_1435708C0_4*)sub_0000000143573740(&tLocal2))->p18;
    pArg1->n40 = (E8)4;
    sub_00000001435B4AD0((Object_1435B4AD0*)sub_0000000143573740(&tLocal2), (Object_143566910*)(&((Object_1435708C0_6*)sub_0000000143574480(pLocal1))->n00), sub_0000000143547170(&pLocal1->n00), pArg1->nE9, pArg1->p48, (void*)sub_0000000143571260, pArg1, (void*)sub_00000001435714A0, pArg1);
    unsigned char nLocal3 = 0;
    sub_00000001435736A0(&tLocal2);
    return *(bool*)&nLocal3;
}
