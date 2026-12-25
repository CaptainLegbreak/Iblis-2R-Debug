// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1435520A0;
struct Object_143552CD0;
struct Object_14355F330;
struct Object_143551BB0;
struct Object_143551BB0_1;
struct Object_143551BB0_2;
struct Object_143551BB0_3;
struct Object_143551BB0_4;
struct Object_143551BB0_5;
#pragma pack(push, 1)
struct Object_143551BB0
{
    char _unk0x00[0x10];
    Object_143551BB0_4* p10;            // 0x10
    char _unk0x18[0x38];
    E8 n50;                             // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    int n68;                            // 0x68
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x13];
    void* p80;                          // 0x80
    char _unk0x88[0x10];
    void* p98;                          // 0x98
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x3];
    void* pA4;                          // 0xA4
    unsigned char nAC;                  // 0xAC
    char _unk0xAD[0x3];
    int nB0;                            // 0xB0
    unsigned char nB4;                  // 0xB4
    char _unk0xB5[0x3];
    int nB8;                            // 0xB8
    unsigned char nBC;                  // 0xBC
    char _unk0xBD[0x163];
    void* p220;                         // 0x220
};
#pragma pack(pop)
struct Object_143551BB0_1
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
    unsigned char n14;                  // 0x14
};
struct Object_143551BB0_2
{
    long long _unk0x00[5];
};
struct Object_143551BB0_3
{
    long long _unk0x00[8];
};
struct Object_143551BB0_4
{
    char _unk0x00[0x450];
    unsigned char n450;                 // 0x450
    char _unk0x451[0x5A7];
    void* p9F8;                         // 0x9F8
};
struct Object_143551BB0_5
{
    long long _unk0x00[5];
};
struct Interface_143551BB0
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
};

bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
void sub_0000000143552550(Object_1435520A0*);   // 0x0000000143552550
void sub_0000000143552CD0(Object_143552CD0*, unsigned char);   // 0x0000000143552CD0
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
bool sub_000000014355F330(Object_14355F330*);   // 0x000000014355F330
int sub_0000000143582860(long long, long long);   // 0x0000000143582860
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143551BB0
void sub_0000000143551BB0(Object_143551BB0* pArg1, Object_143551BB0_1* pArg2, void* pArg3, unsigned int nArg4, unsigned int nArg5, unsigned char nArg6, int nArg7, unsigned char nArg8, void* pArg9)
{
#line 209 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->n50 == E8(), "m_stage == tactAsyncFileReadStage::Unknown");
    if (nArg8)
    {
        pArg1->n50 = (E8)1;
    }
    if (nArg4 >= pArg2->n10)
    {
        Object_143551BB0_2 tLocal1;
        sub_000000014355BE40(&tLocal1, &pArg2->n14);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp", 220, "Invalid read offset requested for file %s. Offset: %u FileSize: %u", &tLocal1, nArg4, pArg2->n10);
        }
        if (nArg8)
        {
            pArg1->nBC = 3;
        }
        else
        {
            sub_0000000143552CD0((Object_143552CD0*)pArg1, 3);
        }
        return;
    }
    unsigned int nLocal2 = nArg5;
    if (!nLocal2 || nArg4 + nLocal2 > pArg2->n10)
    {
        nLocal2 = pArg2->n10 - nArg4;
    }
    *(Object_143551BB0_3*)(&pArg1->n58) = *(Object_143551BB0_3*)pArg2;
    pArg1->p98 = pArg3;
    pArg1->nA0 = nLocal2 < nArg5 ? 1 : 0;
    void* pLocal3;
    *(int*)((char*)&pLocal3 + 0) = nArg4;
    *(int*)((char*)&pLocal3 + 4) = nLocal2;
    pArg1->pA4 = pLocal3;
    pArg1->nAC = nArg6;
    pArg1->nB0 = nArg7;
    pArg1->nB4 = !((Interface_143551BB0*)pArg1->p10->p9F8)->vf2() || !sub_000000014355F330((Object_14355F330*)(&pArg1->p10->n450)) ? 1 : 0;
    pArg1->p220 = pArg9;
    if (!bcIsStrNullOrEmpty((char*)pArg1->p80))
    {
        pArg1->nB8 = sub_0000000143582860((long long)pArg1->p80, 0);
    }
    if (!pArg1->nB8)
    {
        pArg1->nB8 = 6;
    }
    unsigned char nLocal4 = !*(int*)((char*)pArg1 + 164) && *(int*)((char*)pArg1 + 168) == pArg1->n68 ? false : true;
    if (nLocal4 && pArg1->nB8 != 6 && pArg1->nB8 != 1)
    {
        Object_143551BB0_5 tLocal5;
        sub_000000014354D430(&tLocal5, &pArg1->n6C);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp", 256, "Attempted span read on non-block encoded file. Key: %s", &tLocal5);
        }
        if (nArg8)
        {
            pArg1->nBC = 3;
        }
        else
        {
            sub_0000000143552CD0((Object_143552CD0*)pArg1, 3);
        }
        return;
    }
    if (nArg8)
    {
        pArg1->nBC = 0;
        return;
    }
    sub_0000000143552550((Object_1435520A0*)pArg1);
}
