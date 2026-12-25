// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_140343FA0;
struct Object_140343FA0_1;
struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_1435C47B0;
struct Object_1435C86C0;
struct Object_1435C8B00;
struct Object_1435C8CA0;
struct Object_1435CB600;
enum tactResult : unsigned char;
struct Object_1435B6DC0;
struct Object_1435B6DC0_1;
struct Object_1435B6DC0_2;
struct Object_1435B6DC0_1;
struct Object_1435B6DC0_4;
struct Object_1435B6DC0_5;
struct Object_1435B6DC0_6;
struct Object_1435B6DC0_7;
struct Object_1435B6DC0_8;
struct Object_1435B6DC0_9;
struct Object_1435B6DC0_10;
struct Object_1435B6DC0_11;
struct Object_1435B6DC0_12;
struct Object_1435B6DC0_13;
struct Object_1435B6DC0_14;
struct Object_1435B6DC0_1;
struct Object_1435B6DC0_16;
struct Object_1435B6DC0_17;
struct Object_1435B6DC0_18;
struct Object_1435B6DC0_19;
struct Object_1435B6DC0_20;
struct Object_1435B6DC0_21;
struct Object_1435B6DC0_22;
struct Object_1435B6DC0_23;
struct Object_1435B6DC0_24;
struct Object_1435B6DC0_25;
struct Object_1435B6DC0_26;
struct Object_1435B6DC0_27;
struct Object_1435B6DC0
{
    char _unk0x00[0x10];
    Object_1435B6DC0_12* p10;           // 0x10
    char _unk0x18[0x30];
    E8 n48;                             // 0x48
    char _unk0x49[0x3F];
    unsigned long long n88;             // 0x88
    char _unk0x90[0x28];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x2F];
    unsigned char nE8;                  // 0xE8
};
struct Object_1435B6DC0_1
{
    void* _unk0x00[2];
};
struct Object_1435B6DC0_2
{
    void* _unk0x00[2];
};
struct Object_1435B6DC0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1435B6DC0_5
{
    void* _unk0x00[3];
};
struct Object_1435B6DC0_6
{
    void* _unk0x00[3];
};
struct Object_1435B6DC0_7
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_1435B6DC0_8
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
};
struct Object_1435B6DC0_9
{
    unsigned int n00;                   // 0x00
};
struct Object_1435B6DC0_10
{
    void* _unk0x00[3];
};
struct Object_1435B6DC0_11
{
    void* _unk0x00[3];
};
struct Object_1435B6DC0_12
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                 // 0x2A8
    char _unk0x2A9[0x1A7];
    unsigned char n450;                 // 0x450
    char _unk0x451[0x5A7];
    void* p9F8;                         // 0x9F8
};
struct Object_1435B6DC0_13
{
    unsigned char n00;                  // 0x00
};
struct Object_1435B6DC0_14
{
    void* _unk0x00[2];
};
struct Object_1435B6DC0_16
{
    unsigned char n00;                  // 0x00
};
struct Object_1435B6DC0_17
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    int n60;                            // 0x60
    char _unk0x64[0x4];
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    unsigned char n78;                  // 0x78
    char _unk0x79[0xF];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x17];
    void* pA0;                          // 0xA0
    char _unk0xA8[0x8];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x3F];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x2F];
    void* p120;                         // 0x120
    int n128;                           // 0x128
};
struct Object_1435B6DC0_18
{
    Object_1435B6DC0_19* p00;           // 0x00
    unsigned int n08;                   // 0x08
};
struct Object_1435B6DC0_19
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1435B6DC0_20
{
    long long _unk0x00[5];
};
struct Object_1435B6DC0_21
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    int n24;                            // 0x24
};
struct Object_1435B6DC0_22
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    int n24;                            // 0x24
    void* p28;                          // 0x28
};
struct Object_1435B6DC0_23
{
    void* p00;                          // 0x00
};
struct Object_1435B6DC0_24
{
    long long _unk0x00[5];
};
struct Object_1435B6DC0_25
{
    long long _unk0x00[8];
};
struct Object_1435B6DC0_26
{
    int _unk0x00[11];
};
struct Object_1435B6DC0_27
{
    void* p00;                          // 0x00
};
struct Interface_1435B6DC0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7(void*, void*);
};

extern unsigned char g_000000014822ADDA;   // 0x000000014822ADDA
void* sub_0000000140343FA0(Object_140343FA0*, Object_140343FA0_1*);   // 0x0000000140343FA0
bool sub_00000001434DC4C0(Object_1434DC4C0*, Object_1434DC4C0_1*);   // 0x00000001434DC4C0
bool sub_00000001434DC690(void*, void*);   // 0x00000001434DC690
void sub_0000000143530BA0(void*);   // 0x0000000143530BA0
void sub_0000000143532BF0(void*, void*, void*, float);   // 0x0000000143532BF0
void* tactResultString(unsigned char);   // 0x0000000143533950
void* GetAllocator();   // 0x0000000143537290
void* sub_00000001435415B0(void*, void*);   // 0x00000001435415B0
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
void* sub_0000000143560780(void*, void*);   // 0x0000000143560780
void* sub_0000000143574480(void*);   // 0x0000000143574480
void* sub_0000000143595CA0(void*, unsigned int);   // 0x0000000143595CA0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143596010(void*);   // 0x0000000143596010
int sub_00000001435960C0(void*);   // 0x00000001435960C0
bool sub_0000000143597130(void*, void*, unsigned char, int, unsigned char, void*, void*);   // 0x0000000143597130
void sub_000000014359A870(void*);   // 0x000000014359A870
void sub_00000001435B5260(void*);   // 0x00000001435B5260
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001435C1EC0(void*);   // 0x00000001435C1EC0
void sub_00000001435C2B30(void*, void*, void*);   // 0x00000001435C2B30
void sub_00000001435C2C90(void*, void*, void*);   // 0x00000001435C2C90
void* sub_00000001435C2ED0(void*, void*, void*);   // 0x00000001435C2ED0
void* sub_00000001435C2F50(void*, void*, void*);   // 0x00000001435C2F50
void* sub_00000001435C3150(void*, void*);   // 0x00000001435C3150
void sub_00000001435C3210(void*, void*, int);   // 0x00000001435C3210
void sub_00000001435C3E50(void*);   // 0x00000001435C3E50
void sub_00000001435C3EB0(void*);   // 0x00000001435C3EB0
void sub_00000001435C4350(void*);   // 0x00000001435C4350
void* sub_00000001435C47B0(Object_1435C47B0*, unsigned int);   // 0x00000001435C47B0
void* sub_00000001435C4A50(void*, int);   // 0x00000001435C4A50
void* sub_00000001435C4DF0(void*, unsigned int);   // 0x00000001435C4DF0
void* sub_00000001435C4F40(void*, unsigned int);   // 0x00000001435C4F40
void sub_00000001435C7920(void*);   // 0x00000001435C7920
void* sub_00000001435C7A60(void*);   // 0x00000001435C7A60
void* sub_00000001435C7A80(void*);   // 0x00000001435C7A80
bool sub_00000001435C7D10(void*);   // 0x00000001435C7D10
void sub_00000001435C7F90(void*, void*);   // 0x00000001435C7F90
void sub_00000001435C80B0(void*, void*);   // 0x00000001435C80B0
void sub_00000001435C8260(void*, void*);   // 0x00000001435C8260
void sub_00000001435C82F0(void*, void*);   // 0x00000001435C82F0
void sub_00000001435C86C0(Object_1435C86C0*, unsigned int, unsigned char);   // 0x00000001435C86C0
void sub_00000001435C8B00(Object_1435C8B00*, unsigned int, unsigned char);   // 0x00000001435C8B00
void sub_00000001435C8CA0(Object_1435C8CA0*, unsigned int, unsigned char);   // 0x00000001435C8CA0
int sub_00000001435C8F20(void*);   // 0x00000001435C8F20
void* sub_00000001435CB480(void*);   // 0x00000001435CB480
void* sub_00000001435CB520(void*);   // 0x00000001435CB520
void* sub_00000001435CB600(Object_1435CB600*);   // 0x00000001435CB600
void* sub_00000001435CB6F0(void*);   // 0x00000001435CB6F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435B6DC0
unsigned char sub_00000001435B6DC0(Object_1435B6DC0* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
#line 585 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT((pArg1->n48 == (E8)2 || pArg1->n48 == (E8)1), "m_stage == tactAsyncBatchMakeResidentStage::FilterInfos || m_stage == tactAsyncBatchMakeResidentStage::FilterKeys");
#line 586 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(!sub_00000001435C7D10(pArg3), "!records.IsEmpty()");
#line 587 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(sub_00000001435960C0(pArg3) == sub_00000001435C8F20(pArg2), "records.Size() == patchTargets.Size()");
    Object_1435B6DC0_2 tLocal1;
    Object_1435B6DC0_1 tLocal2;
    tLocal2 = *(Object_1435B6DC0_1*)sub_00000001435C2F50(&tLocal1, pArg3, &nArg4);
    sub_00000001435C2C90(sub_00000001435CB520(pArg2), &((Object_1435B6DC0_4*)sub_00000001435CB6F0(pArg2))->n00, &tLocal2);
    Object_1435B6DC0_5 tLocal3;
    sub_00000001435C3150(&tLocal3, GetAllocator());
    sub_00000001435C86C0((Object_1435C86C0*)(&tLocal3), sub_00000001435C8F20(pArg2), g_000000014822ADDA);
    Object_1435B6DC0_6 tLocal4;
    sub_00000001435C3210(&tLocal4, GetAllocator(), sub_00000001435C8F20(pArg2));
    unsigned int nLocal5 = 0;
    for (; nLocal5 < (unsigned int)sub_00000001435C8F20(pArg2); ++nLocal5)
    {
        void* pLocal6 = &((Object_1435B6DC0_7*)sub_0000000143595CA0(pArg3, ((Object_1435B6DC0_8*)sub_00000001435C4A50(pArg2, nLocal5))->n08))->n14;
        sub_00000001435C7F90(&tLocal4, &pLocal6);
        ((Object_1435B6DC0_9*)sub_00000001435C47B0((Object_1435C47B0*)(&tLocal3), nLocal5))->n00 = nLocal5;
    }
    Object_1435B6DC0_10 tLocal7;
    sub_00000001435415B0(&tLocal7, GetAllocator());
    sub_00000001435C8B00((Object_1435C8B00*)(&tLocal7), sub_00000001435C8F20(pArg2), g_000000014822ADDA);
    Object_1435B6DC0_11 tLocal8;
    sub_0000000143560780(&tLocal8, GetAllocator());
    sub_00000001435C8CA0((Object_1435C8CA0*)(&tLocal8), sub_00000001435C8F20(pArg2), g_000000014822ADDA);
    E8 nLocal9 = (E8)(unsigned char)sub_0000000143597130(sub_0000000143596010(&pArg1->p10->n450), &((Object_1435B6DC0_13*)sub_00000001435C7A60(&tLocal4))->n00, nArg4, sub_00000001435C8F20(pArg2), 1, sub_0000000143574480(&tLocal7), sub_00000001435C7A80(&tLocal8));
    if (nLocal9 != E8())
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 618, "Failed to lookup CDN addresses for patch set. Error(%u) : %s", (unsigned char)nLocal9, (void*)tactResultString((tactResult)(unsigned char)nLocal9));
        }
        unsigned char nLocal10 = (unsigned char)nLocal9;
        sub_000000014359A870(&tLocal8);
        sub_0000000143530BA0(&tLocal7);
        sub_00000001435C3EB0(&tLocal4);
        sub_00000001435C3E50(&tLocal3);
        return (unsigned char)nLocal10;
    }
    Object_1435B6DC0_14 tLocal11;
    Object_1435B6DC0_1 tLocal12;
    tLocal12 = *(Object_1435B6DC0_1*)sub_00000001435C2ED0(&tLocal11, &tLocal7, &tLocal8);
    sub_00000001435C2B30(sub_00000001435CB480(&tLocal3), &((Object_1435B6DC0_16*)sub_00000001435CB600((Object_1435CB600*)(&tLocal3)))->n00, &tLocal12);
    Object_1435B6DC0_17 tLocal13;
    sub_00000001435B5260(&tLocal13.n78);
    unsigned int nLocal14 = 0;
    for (; nLocal14 < (unsigned int)sub_00000001435C8F20(pArg2); ++nLocal14)
    {
        unsigned int nLocal15 = ((Object_1435B6DC0_9*)sub_00000001435C47B0((Object_1435C47B0*)(&tLocal3), nLocal14))->n00;
        void* pLocal16 = sub_00000001435C4DF0(&tLocal7, nLocal15);
        Object_1435B6DC0_27* pLocal17 = (Object_1435B6DC0_27*)sub_00000001435C4F40(&tLocal8, nLocal15);
        Object_1435B6DC0_18* pLocal18 = (Object_1435B6DC0_18*)sub_00000001435C4A50(pArg2, nLocal15);
        Object_1435B6DC0_22* pLocal19 = (Object_1435B6DC0_22*)(&pLocal18->p00->n08);
        Object_1435B6DC0_21* pLocal20 = (Object_1435B6DC0_21*)sub_0000000143595CA0(pArg3, pLocal18->n08);
        if (sub_00000001434DC4C0((Object_1434DC4C0*)pLocal16, (Object_1434DC4C0_1*)""))
        {
            Object_1435B6DC0_20 tLocal21;
            sub_000000014355BE40(&tLocal21, &pLocal20->n14);
            if (true)
            {
                LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 651, "Failed to find patch %s in CDN Index.", &tLocal21);
            }
            *(Object_1435B6DC0_1*)(&tLocal13) = *(Object_1435B6DC0_1*)(&pLocal19->n14);
            tLocal13.n10 = pLocal19->n24;
            tLocal13.p18 = pLocal19->p28;
            tLocal13.p20 = 0;
            sub_00000001435C80B0(&pArg1->nE8, &tLocal13);
            continue;
        }
        int nLocal22 = 0;
        nLocal9 = (E8)(unsigned char)((Interface_1435B6DC0*)pArg1->p10->p9F8)->vf7(&pLocal20->n00, &nLocal22);
        if (nLocal9 != E8())
        {
            *(Object_1435B6DC0_1*)(&tLocal13.n28) = *(Object_1435B6DC0_1*)(&pLocal19->n14);
            tLocal13.n38 = pLocal19->n24;
            tLocal13.p40 = pLocal19->p28;
            tLocal13.p48 = 0;
            sub_00000001435C80B0(&pArg1->nE8, &tLocal13.n28);
            continue;
        }
        void* pLocal23 = (void*)(unsigned long long)(unsigned int)(nLocal22 + pLocal20->n10 + pLocal20->n24);
        void* pLocal24 = (void*)(unsigned long long)(unsigned int)(pLocal20->n10 + pLocal19->n10 + pLocal20->n24);
        void* pLocal25 = (void*)(unsigned long long)(unsigned int)(pLocal19->n10 + pLocal19->n24);
        unsigned long long nLocal26 = (unsigned long long)((Object_1435B6DC0_23*)sub_0000000140343FA0((Object_140343FA0*)(&pLocal23), (Object_140343FA0_1*)sub_0000000140343FA0((Object_140343FA0*)(&pLocal24), (Object_140343FA0_1*)(&pLocal25))))->p00;
        if (nLocal26 > pArg1->n88)
        {
            sub_0000000143532BF0(&pArg1->p10->n2A8, (void*)"batch_make_resident.patch_exceeds_memory_limit", (void*)1, 1.0f);
            Object_1435B6DC0_24 tLocal27;
            sub_000000014355BE40(&tLocal27, &pLocal19->n14);
            if (true)
            {
                LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 683, "File with e-key %s, exceeds memory limit for patching.", &tLocal27);
            }
            *(Object_1435B6DC0_1*)(&tLocal13.n50) = *(Object_1435B6DC0_1*)(&pLocal19->n14);
            tLocal13.n60 = pLocal19->n24;
            tLocal13.p68 = pLocal19->p28;
            tLocal13.p70 = 0;
            sub_00000001435C80B0(&pArg1->nE8, &tLocal13.n50);
            continue;
        }
        if (!tLocal13.pA0)
        {
            *(Object_1435B6DC0_1*)(&tLocal13.n78) = *(Object_1435B6DC0_1*)pLocal16;
        }
        if (sub_00000001434DC690(&tLocal13.n78, pLocal16) || (char*)tLocal13.pA0 + nLocal26 > (void*)pArg1->n88)
        {
            sub_00000001435C8260(&pArg1->nB8, sub_00000001435C1EC0(&tLocal13.n78));
            *(Object_1435B6DC0_1*)(&tLocal13.n78) = *(Object_1435B6DC0_1*)pLocal16;
            sub_00000001435C7920(&tLocal13.n88);
            tLocal13.pA0 = 0;
        }
        *(Object_1435B6DC0_25*)(&tLocal13.nB0) = *(Object_1435B6DC0_25*)pLocal19;
        *(Object_1435B6DC0_26*)(&tLocal13.nF0) = *(Object_1435B6DC0_26*)pLocal20;
        tLocal13.p120 = pLocal17->p00;
        tLocal13.n128 = nLocal22;
        sub_00000001435C82F0(&tLocal13.n88, &tLocal13.nB0);
        tLocal13.pA0 = (char*)tLocal13.pA0 + nLocal26;
    }
    if (tLocal13.pA0 > (void*)0)
    {
        sub_00000001435C8260(&pArg1->nB8, sub_00000001435C1EC0(&tLocal13.n78));
    }
    unsigned char nLocal28 = 0;
    sub_00000001435C4350(&tLocal13.n78);
    sub_000000014359A870(&tLocal8);
    sub_0000000143530BA0(&tLocal7);
    sub_00000001435C3EB0(&tLocal4);
    sub_00000001435C3E50(&tLocal3);
    return (unsigned char)nLocal28;
}
