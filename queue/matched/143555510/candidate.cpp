// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_143532F20;
struct Object_143532F20_1;
struct Object_1435520A0;
struct Object_14355F330;
struct Object_143555510;
struct Object_143555510_1;
struct Object_143555510_2;
struct Object_143555510_3;
struct Object_143555510_4;
struct Object_143555510_5;
struct Object_143555510
{
    char _unk0x00[0x10];
    Object_143555510_1* p10;            // 0x10
    char _unk0x18[0x38];
    E8 n50;                             // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    unsigned int n68;                   // 0x68
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x13];
    void* p80;                          // 0x80
    unsigned char n88;                  // 0x88
    char _unk0x89[0x23];
    E8 nAC;                             // 0xAC
    char _unk0xAD[0x1B];
    unsigned int nC8;                   // 0xC8
    char _unk0xCC[0x4];
    void* pD0;                          // 0xD0
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x107];
    unsigned char n1E0;                 // 0x1E0
    char _unk0x1E1[0x17];
    void* p1F8;                         // 0x1F8
};
struct Object_143555510_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x29F];
    unsigned char n2A8;                 // 0x2A8
    char _unk0x2A9[0x1A7];
    unsigned char n450;                 // 0x450
    char _unk0x451[0x5A7];
    void* p9F8;                         // 0x9F8
    void* pA00;                         // 0xA00
};
struct Object_143555510_2
{
    long long _unk0x00[6];
};
struct Object_143555510_3
{
    void* _unk0x00[2];
};
struct Object_143555510_4
{
    void* p00;                          // 0x00
};
struct Object_143555510_5
{
    long long _unk0x00[1];
};
struct Interface_143555510
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
};
struct Interface_143555510_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*);
};

void sub_0000000143532BF0(void*, void*, void*, float);   // 0x0000000143532BF0
void* sub_0000000143532F20(Object_143532F20_1*, Object_143532F20*);   // 0x0000000143532F20
bool sub_0000000143539330(void*);   // 0x0000000143539330
void sub_00000001435520A0(Object_1435520A0*);   // 0x00000001435520A0
void sub_0000000143552830(void*);   // 0x0000000143552830
void sub_00000001435558C0(void*, void*, void*);   // 0x00000001435558C0
void sub_0000000143559B80(void*, void*, void*, void*);   // 0x0000000143559B80
void sub_000000014355C7D0(void*);   // 0x000000014355C7D0
void* sub_000000014355CA20(void*);   // 0x000000014355CA20
bool sub_000000014355F2F0(void*);   // 0x000000014355F2F0
bool sub_000000014355F330(Object_14355F330*);   // 0x000000014355F330
void sub_000000014358F7A0(void*, void*, int, void*, void*, unsigned char, void*, unsigned char);   // 0x000000014358F7A0
bool sub_0000000143594830(void*, void*, void*);   // 0x0000000143594830

// 0x0000000143555510
bool sub_0000000143555510(Object_143555510* pArg1)
{
#line 1069 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->n50 == (E8)10, "m_stage == tactAsyncFileReadStage::StartPatch");
#line 1070 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(!sub_0000000143539330(&pArg1->nD8), "!m_eHeader");
#line 1071 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(((Interface_143555510*)pArg1->p10->p9F8)->vf2(), "m_tact->container->SupportsWrites()");
#line 1072 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_000000014355F330((Object_14355F330*)(&pArg1->p10->n450)), "m_tact->downloadQueue.IsEnabled()");
#line 1073 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_000000014355F2F0(&pArg1->n1E0), "m_missingSpans.IsEmpty()");
    sub_00000001435520A0((Object_1435520A0*)pArg1);
    Object_143555510_2 tLocal1;
    if (!sub_0000000143594830(pArg1->p10, &pArg1->n58, &tLocal1))
    {
        pArg1->n50 = (E8)9;
        ((Interface_143555510_1*)pArg1->p10->pA00)->vf2((void*)sub_0000000143552830, pArg1);
        return false;
    }
    sub_0000000143532BF0(&pArg1->p10->n2A8, (void*)"read_file.not_resident.patch", (void*)1, 1.0f);
#line 1086 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->nC8 >= pArg1->n68, "m_cBufferSize >= m_info.cSize");
    Object_143555510_3 tLocal2;
    sub_0000000143559B80(&pArg1->p10->n08, &tLocal2, (void*)sub_00000001435558C0, pArg1);
    void* pLocal3;
    *(Object_143555510_5*)&pArg1->p1F8 = *(Object_143555510_5*)&((Object_143555510_4*)sub_0000000143532F20((Object_143532F20_1*)sub_000000014355CA20(&tLocal2), (Object_143532F20*)(&pLocal3)))->p00;
    unsigned char nLocal4 = pArg1->nAC == (E8)3 ? (unsigned char)pArg1->nAC : (unsigned char)2;
    pArg1->n50 = (E8)11;
    void* pLocal5 = &pArg1->n6C;
    sub_000000014358F7A0(sub_000000014355CA20(&tLocal2), pArg1->pD0, pArg1->n68, &tLocal1, pLocal5, pArg1->n88, pArg1->p80, nLocal4);
    unsigned char nLocal6 = 0;
    sub_000000014355C7D0(&tLocal2);
    return *(bool*)&nLocal6;
}
