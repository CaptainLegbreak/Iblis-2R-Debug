// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1405030E0;
struct Object_1405030E0_1;
struct Object_143552020;
struct Object_1435520A0;
struct Object_143552CD0;
struct Object_143553590;
struct Object_143553590_1;
struct Object_143553590_2;
struct Object_143553590_3;
struct Object_143553590
{
    char _unk0x00[0x10];
    Object_143553590_1* p10;            // 0x10
    char _unk0x18[0x38];
    E8 n50;                             // 0x50
    char _unk0x51[0x1B];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x1B];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x23];
    E8 nAC;                             // 0xAC
    char _unk0xAD[0x13];
    void* pC0;                          // 0xC0
    unsigned int nC8;                   // 0xC8
    char _unk0xCC[0x4];
    void* pD0;                          // 0xD0
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x7];
    unsigned int nE0;                   // 0xE0
    char _unk0xE4[0x13C];
    void* p220;                         // 0x220
};
struct Object_143553590_1
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                 // 0x2A8
    char _unk0x2A9[0x607];
    unsigned char n8B0;                 // 0x8B0
    char _unk0x8B1[0x147];
    void* p9F8;                         // 0x9F8
    void* pA00;                         // 0xA00
};
struct Object_143553590_2
{
    Object_143553590_2() = default; Object_143553590_2(int);
    unsigned int n04;                   // 0x04
};
struct Object_143553590_3
{
    unsigned char n00;                  // 0x00
};
struct Interface_143553590
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*);
};
struct Interface_143553590_1
{
    virtual void vf0();
    virtual bool vf1();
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
    virtual void vf14();
    virtual void vf15(void*);
};

void* sub_00000001405030E0(Object_1405030E0*, Object_1405030E0_1*);   // 0x00000001405030E0
void sub_0000000143532BF0(void*, void*, void*, float);   // 0x0000000143532BF0
void* sub_00000001435380A0(void*, void*, void*, void*, void*);   // 0x00000001435380A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000143539280(void*);   // 0x0000000143539280
bool sub_0000000143539330(void*);   // 0x0000000143539330
void sub_0000000143552020(Object_143552020*);   // 0x0000000143552020
void sub_00000001435520A0(Object_1435520A0*);   // 0x00000001435520A0
bool sub_0000000143552240(void*);   // 0x0000000143552240
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000143552830(void*);   // 0x0000000143552830
void sub_0000000143552CD0(Object_143552CD0*, unsigned char);   // 0x0000000143552CD0
void sub_0000000143553270(void*, int);   // 0x0000000143553270
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_0000000143553BF0(void*);   // 0x0000000143553BF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_000000014355C8C0(void*, void*);   // 0x000000014355C8C0
void* sub_000000014357DB80(void*, unsigned char, void*, int, unsigned int*, bool*);   // 0x000000014357DB80

// 0x0000000143553590
void sub_0000000143553590(Object_143553590* pArg1, bool nArg2)
{
#line 647 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->n50 == (E8)3, "m_stage == tactAsyncFileReadStage::WaitingForEHeader");
#line 648 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->nC8 > 0 && pArg1->pD0, "m_cBufferSize > 0 && m_cBuffer");
#line 649 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->pC0, "m_readId != 0");
    pArg1->pC0 = 0;
    switch (nArg2)
    {
    case 0:
        break;
    case 6:
        pArg1->n50 = (E8)10;
        ((Interface_143553590*)pArg1->p10->pA00)->vf2((void*)sub_0000000143552830, pArg1);
        return;
    case 7:
#line 664 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
        D2_ASSERT_TEXT(!sub_0000000143539330(&pArg1->nD8), "!m_eHeader");
        sub_00000001435520A0((Object_1435520A0*)pArg1);
        pArg1->n50 = (E8)9;
        ((Interface_143553590*)pArg1->p10->pA00)->vf2((void*)sub_0000000143552830, pArg1);
        return;
    default:
    {
#line 671 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
        D2_ASSERT_TEXT(!sub_0000000143539330(&pArg1->nD8), "!m_eHeader");
        sub_00000001435520A0((Object_1435520A0*)pArg1);
        ((Interface_143553590_1*)pArg1->p10->p9F8)->vf15(&pArg1->n6C);
        pArg1->n50 = (E8)9;
        ((Interface_143553590*)pArg1->p10->pA00)->vf2((void*)sub_0000000143552830, pArg1);
        return;
    }
    }
            Object_143553590_2 tLocal1;
        tLocal1.n04 = 0;
        unsigned char nLocal2 = (unsigned char)((Interface_143553590_1*)pArg1->p10->p9F8)->vf1();
        void* pLocal3 = sub_000000014357DB80(&pArg1->n6C, ((Object_143553590_3*)sub_00000001405030E0((Object_1405030E0*)(&pArg1->n88), (Object_1405030E0_1*)(&nLocal2)))->n00, pArg1->pD0, pArg1->nC8, &tLocal1.n04, &nArg2);
        if (pLocal3)
        {
#line 690 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
            D2_ASSERT_TEXT(*(E8*)&nArg2 == E8(), "result == tactResult::Success");
                void* pLocal4;
            sub_000000014355C8C0(&pArg1->nD8, sub_00000001435380A0(&pArg1->p10->n8B0, &pLocal4, &pArg1->n6C, pLocal3, pArg1->p220));
            sub_0000000143539280(&pLocal4);
            pArg1->nE0 = tLocal1.n04;
            nArg2 = sub_0000000143552240(pArg1);
            if (*(E8*)&nArg2 != E8())
            {
                sub_0000000143552CD0((Object_143552CD0*)pArg1, 3);
                return;
            }
            pArg1->n50 = (E8)4;
            if (pArg1->nAC == (E8)3)
            {
                sub_0000000143553BF0(pArg1);
            }
            else
            {
                ((Interface_143553590*)pArg1->p10->pA00)->vf2((void*)sub_0000000143552830, pArg1);
            }
            return;
        }
        if (*(E8*)&nArg2 != (E8)7)
        {
#line 712 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
            D2_ASSERT_TEXT(!sub_0000000143539330(&pArg1->nD8), "!m_eHeader");
            sub_00000001435520A0((Object_1435520A0*)pArg1);
            ((Interface_143553590_1*)pArg1->p10->p9F8)->vf15(&pArg1->n6C);
            pArg1->n50 = (E8)9;
            ((Interface_143553590*)pArg1->p10->pA00)->vf2((void*)sub_0000000143552830, pArg1);
            return;
        }
        sub_0000000143532BF0(&pArg1->p10->n2A8, (void*)"read_file.header_read.too_small", (void*)1, 1.0f);
#line 725 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
        D2_ASSERT_TEXT(tLocal1.n04 > pArg1->nC8, "hdrSize > m_cBufferSize");
        sub_0000000143552020((Object_143552020*)pArg1);
        sub_0000000143553270(pArg1, tLocal1.n04);
}
