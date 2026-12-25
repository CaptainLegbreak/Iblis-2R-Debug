// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_140549BF0;
struct Object_14054AF80;
struct Object_14357DF10;
struct Object_14357DF10_1;
struct Object_14357DF10_3;
struct ReadWriteLock_140782640;
struct Object_1435D5EF0;
struct Object_1435D5EF0_1;
struct Object_1435D5EF0_2;
struct Object_1435D5EF0_3;
struct Object_1435D5EF0_4;
struct Object_1435D5EF0_5;
struct Object_1435D5EF0_6;
struct Object_1435D5EF0_7;
struct Object_1435D5EF0_8;
struct Object_1435D5EF0_9;
struct Object_1435D5EF0_10;
struct Object_1435D5EF0_11;
#pragma pack(push, 1)
struct Object_1435D5EF0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xAF];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x27];
    Object_1435D5EF0_11* pF0;           // 0xF0
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0xF];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x3];
    long long n10C;                     // 0x10C
    int n114;                           // 0x114
    unsigned int n118;                  // 0x118
    char _unk0x11C[0x4];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x1F];
    int n140;                           // 0x140
    char _unk0x144[0x4];
    void* p148;                         // 0x148
    unsigned int n150;                  // 0x150
    char _unk0x154[0x4];
    void* p158;                         // 0x158
    void* p160;                         // 0x160
    unsigned char n168;                 // 0x168
    char _unk0x169[0x3];
    int n16C;                           // 0x16C
    unsigned int n170;                  // 0x170
    unsigned char n174;                 // 0x174
    unsigned char n175;                 // 0x175
    char _unk0x176[0x2];
    int n178;                           // 0x178
    unsigned char n17C;                 // 0x17C
    unsigned char n17D;                 // 0x17D
    char _unk0x17E[0x2];
    Object_1435D5EF0_5* p180;           // 0x180
    int n188;                           // 0x188
    int n18C;                           // 0x18C
    unsigned char n190;                 // 0x190
};
#pragma pack(pop)
struct Object_1435D5EF0_1
{
    long long _unk0x00[2];
};
struct Object_1435D5EF0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    void* _unk0x10[1];
};
struct Object_1435D5EF0_3
{
    long long _unk0x00[5];
};
struct Object_1435D5EF0_4
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_1435D5EF0_5
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_1435D5EF0_6
{
    long long _unk0x00[5];
};
struct Object_1435D5EF0_7
{
    long long _unk0x00[5];
};
struct Object_1435D5EF0_8
{
    long long _unk0x00[5];
};
struct Object_1435D5EF0_9
{
    long long _unk0x00[12];
};
struct Object_1435D5EF0_10
{
    void* _unk0x00[12];
};
struct Object_1435D5EF0_11
{
    char _unk0x00[0x9F8];
    void* p9F8;                         // 0x9F8
};
struct Interface_1435D5EF0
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
    virtual bool vf13(void*, int);
};

struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
    void* _unk0x00[1];
};
void sub_0000000140345650(void*);   // 0x0000000140345650
void sub_0000000140549BF0(Object_140549BF0*);   // 0x0000000140549BF0
void sub_000000014054AF80(Object_14054AF80*);   // 0x000000014054AF80
void* sub_0000000140FB0CC0(void*);   // 0x0000000140FB0CC0
void* sub_00000001435428C0(void*, void*);   // 0x00000001435428C0
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
int sub_000000014357D750(int);   // 0x000000014357D750
void sub_000000014357DC70(void*);   // 0x000000014357DC70
unsigned char sub_000000014357DF10(Object_14357DF10_1*, Object_14357DF10*, unsigned int*, int*, Object_14357DF10_3*);   // 0x000000014357DF10
int sub_0000000143582860(long long, long long);   // 0x0000000143582860
void sub_00000001435DA2B0(void*);   // 0x00000001435DA2B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435D5EF0
bool sub_00000001435D5EF0(Object_1435D5EF0* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, int nArg5, unsigned int nArg6, unsigned int nArg7, int nArg8, void* pArg9, void* pArg10, unsigned int nArg11, void* pArg12, void* pArg13, Object_1435D5EF0_4* pArg14, unsigned char nArg15)
{
    void* pLocal1;
    ((ReadGuard_140782640*)(&pLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->nC8));
#line 70 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
    D2_ASSERT_TEXT(!pArg1->n178, "m_activeOps == 0");
    sub_0000000140549BF0((Object_140549BF0*)(&pArg1->n00));
    sub_000000014054AF80((Object_14054AF80*)(&pArg1->n00));
    sub_00000001435DA2B0(&pArg1->n18);
    pArg1->pF0 = (Object_1435D5EF0_11*)pArg2;
    *(Object_1435D5EF0_1*)(&pArg1->nF8) = *(Object_1435D5EF0_1*)pArg3;
    pArg1->n108 = nArg4;
    Object_1435D5EF0_2 tLocal2;
    tLocal2.n08 = nArg7;
    tLocal2.n0C = nArg8;
    pArg1->n10C = *(long long*)((char*)&tLocal2 + 8);
    if (pArg9)
    {
        sub_00000001435428C0(&pArg1->n120, pArg9);
    }
    pArg1->n140 = pArg9 ? sub_0000000143582860((long long)pArg9, 0) : 6;
    if (!pArg1->n140)
    {
        Object_1435D5EF0_3 tLocal3;
        sub_000000014354D430(&tLocal3, &pArg1->nF8);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp", 88, "Failed to prepare file streamer for key '%s' due to a bad eSpec: %s", &tLocal3, pArg9);
        }
        unsigned char nLocal4 = 3;
        sub_0000000140345650(&pLocal1);
        return *(bool*)&nLocal4;
    }
    pArg1->p148 = pArg10;
    pArg1->n150 = nArg11;
    pArg1->p158 = pArg12;
    pArg1->p160 = pArg13;
    pArg1->n168 = nArg15;
    pArg1->n170 = 0;
    pArg1->n174 = 0;
    pArg1->n175 = 0;
    pArg1->n17D = 0;
    pArg1->n188 = 0;
    pArg1->n18C = 0;
    if (pArg1->p180)
    {
        if (pArg1->n17C)
        {
            sub_000000014357DC70(pArg1->p180);
        }
        pArg1->p180 = 0;
    }
    pArg1->n17C = 0;
    if (pArg14)
    {
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
        D2_ASSERT_TEXT(pArg1->n140 == 6, "m_eType == tactEncodingType::Block");
        pArg1->p180 = (Object_1435D5EF0_5*)pArg14;
        pArg1->n170 = sub_000000014357D750(pArg14->n18);
        pArg1->n18C = pArg1->p180->n18;
    }
    if (nArg7 > 0)
    {
        if (pArg1->n140 != 6 || !pArg1->p180 || (E8)sub_000000014357DF10((Object_14357DF10_1*)pArg1->p180, (Object_14357DF10*)(&pArg1->n10C), (unsigned int*)(&tLocal2), &tLocal2.n04, (Object_14357DF10_3*)(&pArg1->n114)) != E8())
        {
            Object_1435D5EF0_6 tLocal5;
            sub_000000014354D430(&tLocal5, &pArg1->nF8);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp", 135, "Failed to prepare file streamer for a block encoded key '%s' due to an invalid block span. Requested span: {%u, %u}", &tLocal5, *(int*)((char*)pArg1 + 268), *(int*)((char*)pArg1 + 272));
            }
            unsigned char nLocal6 = 3;
            sub_0000000140345650(&pLocal1);
            return *(bool*)&nLocal6;
        }
        if (pArg1->p148 && pArg1->n118 > pArg1->n150)
        {
            Object_1435D5EF0_7 tLocal7;
            sub_000000014354D430(&tLocal7, &pArg1->nF8);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp", 149, "Failed to prepare file streamer for key '%s' with the offset '%u'. The destination buffer of size '%u' is smaller than the raw span size: '%u'", &tLocal7, nArg7, pArg1->n150, pArg1->n118);
            }
            unsigned char nLocal8 = 3;
            sub_0000000140345650(&pLocal1);
            return *(bool*)&nLocal8;
        }
        pArg1->n188 = tLocal2.n00;
        pArg1->n16C = pArg1->n114;
        pArg1->n170 = nArg7;
        pArg1->n18C = tLocal2.n04;
    }
    else
    {
        if (pArg10 && nArg6 > nArg11)
        {
            Object_1435D5EF0_8 tLocal9;
            sub_000000014354D430(&tLocal9, &pArg1->nF8);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp", 167, "Failed to prepare file streamer for key '%s'. The destination buffer of size '%u' is smaller than the raw file size: '%u'", &tLocal9, nArg11, nArg6);
            }
            unsigned char nLocal10 = 3;
            sub_0000000140345650(&pLocal1);
            return *(bool*)&nLocal10;
        }
    }
    Object_1435D5EF0_10 tLocal11;
    *(Object_1435D5EF0_9*)(&pArg1->n190) = *(Object_1435D5EF0_9*)sub_0000000140FB0CC0(&tLocal11);
    unsigned char nLocal12 = (unsigned char)((Interface_1435D5EF0*)pArg1->pF0->p9F8)->vf13(pArg3, nArg5);
    unsigned char nLocal13 = nLocal12;
    sub_0000000140345650(&pLocal1);
    return *(bool*)&nLocal13;
}
