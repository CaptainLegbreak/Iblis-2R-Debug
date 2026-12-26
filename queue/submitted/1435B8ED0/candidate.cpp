#include <xmmintrin.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_143597130;
struct Object_1435B52C0;
struct Object_1435C47B0;
struct Object_1435C86C0;
struct Object_1435C8B00;
struct Object_1435C8CA0;
struct Object_1435CB600;
struct Object_1435CB690_1;
struct Object_1435B8ED0;
struct Object_1435B8ED0_1;
struct Object_1435B8ED0_2;
struct Object_1435B8ED0_3;
struct Object_1435B8ED0_4;
struct Object_1435B8ED0_5;
struct Object_1435B8ED0_6;
struct Object_1435B8ED0_7;
struct Object_1435B8ED0_8;
struct Object_1435B8ED0_8;
struct Object_1435B8ED0_10;
struct Object_1435B8ED0_11;
struct Object_1435B8ED0_12;
struct Object_1435B8ED0_13;
struct Object_1435B8ED0_14;
struct Object_1435B8ED0_15;
struct Object_1435B8ED0_16;
struct Object_1435B8ED0_17;
struct Object_1435B8ED0
{
    char _unk0x00[0x10];
    Object_1435B8ED0_7* p10;            // 0x10
    char _unk0x18[0x30];
    E8 n48;                             // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x1F];
    unsigned long long n88;             // 0x88
    char _unk0x90[0x20];
    int nB0;                            // 0xB0
    char _unk0xB4[0x4];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x17];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x17];
    unsigned char n100;                 // 0x100
};
struct Object_1435B8ED0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1435B8ED0_2
{
    void* _unk0x00[3];
};
struct Object_1435B8ED0_3
{
    void* _unk0x00[3];
};
struct Object_1435B8ED0_4
{
    unsigned int n00;                   // 0x00
};
struct Object_1435B8ED0_5
{
    void* _unk0x00[3];
};
struct Object_1435B8ED0_6
{
    void* _unk0x00[3];
};
struct Object_1435B8ED0_7
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                 // 0x2A8
    char _unk0x2A9[0x1A7];
    unsigned char n450;                 // 0x450
};
struct Object_1435B8ED0_8
{
    Object_1435B8ED0_8() = default;
    Object_1435B8ED0_8(int, int, int);
    void* _unk0x00[2];
};
struct Object_1435B8ED0_10
{
    __m128 _unk0x00[1];
};
struct Object_1435B8ED0_11
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned int n10;                   // 0x10
    char _unk0x14[0xC];
    void* p20;                          // 0x20
};
struct Object_1435B8ED0_12
{
    void* p00;                          // 0x00
};
struct Object_1435B8ED0_13
{
    long long _unk0x00[5];
};
struct Object_1435B8ED0_14
{
    long long _unk0x00[5];
};
struct Object_1435B8ED0_15
{
    long long _unk0x00[3];
};
struct Object_1435B8ED0_16
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1435B8ED0_17
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

extern unsigned char g_000000014822ADDA;   // 0x000000014822ADDA
bool sub_00000001434DC4C0(Object_1434DC4C0*, Object_1434DC4C0_1*);   // 0x00000001434DC4C0
bool sub_00000001434DC690(void*, void*);   // 0x00000001434DC690
void sub_0000000143530BA0(void*);   // 0x0000000143530BA0
void sub_0000000143532BF0(void*, void*, void*, float);   // 0x0000000143532BF0
void* tactResultString(unsigned char);   // 0x0000000143533950
void* GetAllocator();   // 0x0000000143537290
void* sub_00000001435415B0(void*, void*);   // 0x00000001435415B0
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
void* sub_0000000143560780(void*, void*);   // 0x0000000143560780
void* sub_0000000143574480(void*);   // 0x0000000143574480
void* sub_0000000143596010(void*);   // 0x0000000143596010
bool sub_0000000143597130(Object_143597130*, void*, unsigned char, unsigned int, unsigned char, void*, void*);   // 0x0000000143597130
void sub_000000014359A870(void*);   // 0x000000014359A870
void* sub_00000001435B52C0(Object_1435B52C0*);   // 0x00000001435B52C0
void* sub_00000001435C1E90(void*);   // 0x00000001435C1E90
void sub_00000001435C2BB0(void*, void*, void*);   // 0x00000001435C2BB0
void sub_00000001435C2C30(void*, void*, unsigned char);   // 0x00000001435C2C30
Object_1435B8ED0_8 sub_00000001435C2F10(void*, void*);   // 0x00000001435C2F10
// iblis: differs it hands back a struct
void* sub_00000001435C3150(void*, void*);   // 0x00000001435C3150
void sub_00000001435C3210(void*, void*, int);   // 0x00000001435C3210
void sub_00000001435C3E50(void*);   // 0x00000001435C3E50
void sub_00000001435C3EB0(void*);   // 0x00000001435C3EB0
void sub_00000001435C4320(void*);   // 0x00000001435C4320
void* sub_00000001435C47B0(Object_1435C47B0*, unsigned int);   // 0x00000001435C47B0
void* sub_00000001435C4970(void*, unsigned int);   // 0x00000001435C4970
void* sub_00000001435C4DF0(void*, unsigned int);   // 0x00000001435C4DF0
void* sub_00000001435C4F40(void*, unsigned int);   // 0x00000001435C4F40
int sub_00000001435C7760(void*);   // 0x00000001435C7760
int sub_00000001435C7780(void*);   // 0x00000001435C7780
void sub_00000001435C7860(void*);   // 0x00000001435C7860
void* sub_00000001435C7A60(void*);   // 0x00000001435C7A60
void* sub_00000001435C7A80(void*);   // 0x00000001435C7A80
bool sub_00000001435C7BD0(void*);   // 0x00000001435C7BD0
bool sub_00000001435C7C50(void*);   // 0x00000001435C7C50
bool sub_00000001435C7C90(void*);   // 0x00000001435C7C90
void sub_00000001435C7F90(void*, void*);   // 0x00000001435C7F90
void sub_00000001435C8020(void*, void*);   // 0x00000001435C8020
void* sub_00000001435C8140(void*, void*);   // 0x00000001435C8140
void sub_00000001435C86C0(Object_1435C86C0*, unsigned int, unsigned char);   // 0x00000001435C86C0
void sub_00000001435C8B00(Object_1435C8B00*, unsigned int, unsigned char);   // 0x00000001435C8B00
void sub_00000001435C8CA0(Object_1435C8CA0*, unsigned int, unsigned char);   // 0x00000001435C8CA0
void sub_00000001435C8DD0(void*);   // 0x00000001435C8DD0
int sub_00000001435C8F00(void*);   // 0x00000001435C8F00
void* sub_00000001435CB480(void*);   // 0x00000001435CB480
void* sub_00000001435CB4E0(void*);   // 0x00000001435CB4E0
void* sub_00000001435CB500(void*);   // 0x00000001435CB500
void* sub_00000001435CB600(Object_1435CB600*);   // 0x00000001435CB600
void* sub_00000001435CB690(Object_1435CB690_1*);   // 0x00000001435CB690
void* sub_00000001435CB6C0(void*);   // 0x00000001435CB6C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

struct alignas(16) Frame_1435B8ED0_1
{
    Object_1435B8ED0_8 tLocal11;
};

// 0x00000001435B8ED0
bool sub_00000001435B8ED0(Object_1435B8ED0* pArg1)
{
    Frame_1435B8ED0_1 tFrame1;
#line 1057 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(pArg1->n48 == (E8)5, "m_stage == tactAsyncBatchMakeResidentStage::ConstructFileBatches");
#line 1058 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(sub_00000001435C7C90(&pArg1->nB8) && !sub_00000001435C7780(&pArg1->nB8), "m_patchBatches.IsEmpty() && m_patchBatches.Capacity() == 0");
#line 1059 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(sub_00000001435C7C50(&pArg1->nD0) && !sub_00000001435C7760(&pArg1->nD0), "m_patchContexts.IsEmpty() && m_patchContexts.Capacity() == 0");
    if (sub_00000001435C7BD0(&pArg1->nE8))
    {
        pArg1->n48 = (E8)10;
        return false;
    }
    Object_1435B8ED0_1 tLocal1 = {};
    sub_00000001435C2C30(sub_00000001435CB500(&pArg1->nE8), sub_00000001435CB6C0(&pArg1->nE8), tLocal1.n00);
    Object_1435B8ED0_2 tLocal2;
    sub_00000001435C3150(&tLocal2, GetAllocator());
    sub_00000001435C86C0((Object_1435C86C0*)(&tLocal2), sub_00000001435C8F00(&pArg1->nE8), g_000000014822ADDA);
    Object_1435B8ED0_3 tLocal3;
    sub_00000001435C3210(&tLocal3, GetAllocator(), sub_00000001435C8F00(&pArg1->nE8));
    unsigned int nLocal4 = 0;
    for (; nLocal4 < (unsigned int)sub_00000001435C8F00(&pArg1->nE8); ++nLocal4)
    {
        void* pLocal5 = sub_00000001435C4970(&pArg1->nE8, nLocal4);
        sub_00000001435C7F90(&tLocal3, &pLocal5);
        ((Object_1435B8ED0_4*)sub_00000001435C47B0((Object_1435C47B0*)(&tLocal2), nLocal4))->n00 = nLocal4;
    }
    Object_1435B8ED0_5 tLocal6;
    sub_00000001435415B0(&tLocal6, GetAllocator());
    sub_00000001435C8B00((Object_1435C8B00*)(&tLocal6), sub_00000001435C8F00(&pArg1->nE8), g_000000014822ADDA);
    Object_1435B8ED0_6 tLocal7;
    sub_0000000143560780(&tLocal7, GetAllocator());
    sub_00000001435C8CA0((Object_1435C8CA0*)(&tLocal7), sub_00000001435C8F00(&pArg1->nE8), g_000000014822ADDA);
    void* pLocal8 = sub_00000001435C7A80(&tLocal7);
    E8 nLocal9 = (E8)(unsigned char)sub_0000000143597130((Object_143597130*)sub_0000000143596010(&pArg1->p10->n450), sub_00000001435C7A60(&tLocal3), pArg1->n68, sub_00000001435C8F00(&pArg1->nE8), 0, sub_0000000143574480(&tLocal6), pLocal8);
    if (nLocal9 != E8())
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 0x453, "Failed to lookup CDN addresses for file set. Error(%u) : %s", (unsigned char)nLocal9, tactResultString((unsigned char)nLocal9));
        }
        unsigned char nLocal10 = (unsigned char)nLocal9;
        sub_000000014359A870(&tLocal7);
        sub_0000000143530BA0(&tLocal6);
        sub_00000001435C3EB0(&tLocal3);
        sub_00000001435C3E50(&tLocal2);
        return *(bool*)&nLocal10;
    }
    tFrame1.tLocal11 = sub_00000001435C2F10(&tLocal6, &tLocal7);
    sub_00000001435C2BB0(sub_00000001435CB480(&tLocal2), sub_00000001435CB600((Object_1435CB600*)(&tLocal2)), &tFrame1.tLocal11);
    Object_1435B8ED0_10 tLocal12;
    sub_00000001435B52C0((Object_1435B52C0*)(&tLocal12));
    void* pLocal13 = 0;
    unsigned int nLocal14 = 0;
    for (; nLocal14 < (unsigned int)sub_00000001435C8F00(&pArg1->nE8); ++nLocal14)
    {
        unsigned int nLocal15 = ((Object_1435B8ED0_4*)sub_00000001435C47B0((Object_1435C47B0*)(&tLocal2), nLocal14))->n00;
        void* pLocal16 = sub_00000001435C4DF0(&tLocal6, nLocal15);
        Object_1435B8ED0_11* pLocal17 = (Object_1435B8ED0_11*)sub_00000001435C4970(&pArg1->nE8, nLocal15);
        pLocal17->p20 = ((Object_1435B8ED0_12*)sub_00000001435C4F40(&tLocal7, nLocal15))->p00;
        if (sub_00000001434DC4C0((Object_1434DC4C0*)pLocal16, (Object_1434DC4C0_1*)""))
        {
            Object_1435B8ED0_13 tLocal18;
            sub_000000014354D430(&tLocal18, &pLocal17->n00);
            if (true)
            {
                LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 0x472, "Failed to find file %s in CDN Index.", &tLocal18);
            }
            unsigned char nLocal19 = 3;
            sub_00000001435C4320(&tLocal12);
            sub_000000014359A870(&tLocal7);
            sub_0000000143530BA0(&tLocal6);
            sub_00000001435C3EB0(&tLocal3);
            sub_00000001435C3E50(&tLocal2);
            return *(bool*)&nLocal19;
        }
        if ((unsigned long long)pLocal17->n10 > pArg1->n88)
        {
            sub_0000000143532BF0(&pArg1->p10->n2A8, (void*)"batch_make_resident.download_exceeds_memory_limit", (void*)1, 1.0f);
            Object_1435B8ED0_14 tLocal20;
            sub_000000014354D430(&tLocal20, &pLocal17->n00);
            if (true)
            {
                LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 0x47C, "File with e-key %s, exceeds memory limit for downloading.", &tLocal20);
            }
            unsigned char nLocal21 = 3;
            sub_00000001435C4320(&tLocal12);
            sub_000000014359A870(&tLocal7);
            sub_0000000143530BA0(&tLocal6);
            sub_00000001435C3EB0(&tLocal3);
            sub_00000001435C3E50(&tLocal2);
            return *(bool*)&nLocal21;
        }
        if (!pLocal13)
        {
            *(Object_1435B8ED0_8*)(&tLocal12) = *(Object_1435B8ED0_8*)pLocal16;
        }
        Object_1435B8ED0_15 tLocal22;
        if (sub_00000001434DC690(&tLocal12, pLocal16) || (void*)(&((char*)pLocal13)[pLocal17->n10]) > (void*)pArg1->n88)
        {
            sub_00000001435C8020(&pArg1->n100, sub_00000001435C1E90(&tLocal12));
            *(Object_1435B8ED0_8*)(&tLocal12) = *(Object_1435B8ED0_8*)pLocal16;
            sub_00000001435C7860(&tLocal22);
            pLocal13 = 0;
        }
        sub_00000001435C8140(&tLocal22, pLocal17);
        pLocal13 = &((char*)pLocal13)[pLocal17->n10];
    }
    if (pLocal13 > (void*)0)
    {
        sub_00000001435C8020(&pArg1->n100, sub_00000001435C1E90(&tLocal12));
    }
    sub_00000001435C7860(&pArg1->nE8);
    sub_00000001435C8DD0(&pArg1->nE8);
    void* pLocal23 = &pArg1->n100;
    Object_1435B8ED0_16* pLocal24 = (Object_1435B8ED0_16*)sub_00000001435CB4E0(pLocal23);
    void* pLocal25 = sub_00000001435CB690((Object_1435CB690_1*)pLocal23);
    for (; pLocal24 != pLocal25; pLocal24 = (Object_1435B8ED0_16*)(&pLocal24->n28))
    {
        Object_1435B8ED0_17* pLocal26 = (Object_1435B8ED0_17*)pLocal24;
        sub_00000001435C8DD0(&pLocal26->n10);
    }
    pArg1->nB0 = 0;
    pArg1->n48 = (E8)6;
    unsigned char nLocal27 = 0;
    sub_00000001435C4320(&tLocal12);
    sub_000000014359A870(&tLocal7);
    sub_0000000143530BA0(&tLocal6);
    sub_00000001435C3EB0(&tLocal3);
    sub_00000001435C3E50(&tLocal2);
    return *(bool*)&nLocal27;
}
