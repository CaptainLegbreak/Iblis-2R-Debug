// iblis: std:c++17
#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_143EAFBF0;
struct Object_143EAFBF0_1;
struct Object_143EAFBF0_2;
struct Object_143EAFBF0_3;
struct Object_143EAFBF0_4;
struct Object_143EAFBF0_5;
struct Object_143EAFBF0
{
    char _unk0x00[0x8000];
    long long a8000[1];
};
struct Object_143EAFBF0_1
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x1C];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    long long n40;                      // 0x40
};
struct Object_143EAFBF0_2
{
    char _unk0x00[0x21];
    unsigned char n21;                  // 0x21
    char _unk0x22[0x2];
    unsigned char n24;                  // 0x24
    unsigned char n25;                  // 0x25
    char _unk0x26[0x8A];
    unsigned char nB0;                  // 0xB0
};
struct Object_143EAFBF0_3
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3];
    int n1C;                            // 0x1C
};
struct Object_143EAFBF0_4
{
    void* _unk0x00[2];
};
struct Object_143EAFBF0_5
{
    void* _unk0x00[2];
};

extern void* g_000000014B83A420;   // 0x000000014B83A420
void* sub_0000000140490DE0(void*, void*);   // 0x0000000140490DE0
bool sub_0000000140490EA0(void*);   // 0x0000000140490EA0
void* sub_0000000140491150(void*);   // 0x0000000140491150
void sub_0000000141434B20(int*);   // 0x0000000141434B20
void* sub_0000000141A00380();   // 0x0000000141A00380
void* sub_0000000143E9E870(void*, void*);   // 0x0000000143E9E870
void* sub_0000000143E9E960(void*, void*);   // 0x0000000143E9E960
void sub_0000000143E9F5D0(void*);   // 0x0000000143E9F5D0
void sub_0000000143E9F610(void*);   // 0x0000000143E9F610
void* sub_0000000143E9F810(void*, void*);   // 0x0000000143E9F810
void* sub_0000000143E9F870(void*, void*);   // 0x0000000143E9F870
bool sub_0000000143EA01D0(void*);   // 0x0000000143EA01D0
void* sub_0000000143EA0290(void*);   // 0x0000000143EA0290
void* sub_0000000143EA56C0(void*);   // 0x0000000143EA56C0
void* sub_0000000143EAD0F0();   // 0x0000000143EAD0F0
void sub_0000000143EB02E0(void*, void*);   // 0x0000000143EB02E0
void* sub_0000000143EB0660(void*, void*);   // 0x0000000143EB0660
// iblis: differs the result is used here

// 0x0000000143EAFBF0
void sub_0000000143EAFBF0(Object_143EAFBF0* pArg1, Object_143EAFBF0_1* pArg2)
{
    if ((void*)pArg1->a8000[pArg2->n00] == pArg2)
    {
        pArg1->a8000[pArg2->n00] = pArg2->n40;
    }
    --((int*)pArg1)[pArg2->n00];
    Object_143EAFBF0_2* pLocal1 = (Object_143EAFBF0_2*)sub_0000000143EA56C0(&pArg2->n20);
    if (sub_0000000143EA01D0(&pLocal1->nB0))
    {
        void* pLocal2 = &pLocal1->nB0;
        if (pLocal1->n25)
        {
            void* pLocal3 = sub_0000000143EAD0F0();
            void* pLocal4 = sub_0000000143EA0290(pLocal2);
#line 80 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\GfxHash.cpp"
            D2_ASSERT_TEXT(sub_0000000140490EA0(pLocal4), "lpbData");
            int nLocal5 = 0;
            unsigned int nLocal6 = 0;
            for (; nLocal6 < (unsigned int)(pLocal1->n24 * pLocal1->n21); ++nLocal6)
            {
                Object_143EAFBF0_3* pLocal7 = (Object_143EAFBF0_3*)((char*)sub_0000000140491150(pLocal4) + nLocal5);
                if (pLocal3)
                {
                    ((void (*)(void*))pLocal3)(&pLocal7->n18);
                }
                sub_0000000141434B20((int*)(&pLocal7->n18));
                nLocal5 += (unsigned long long)(unsigned int)(pLocal7->n14 + pLocal7->n1C) + 35;
            }
        }
        sub_0000000140490DE0(sub_0000000143EA0290(pLocal2), 0);
        Object_143EAFBF0_4 tLocal8;
        sub_0000000143E9E960(&tLocal8, 0);
        sub_0000000143E9F870(&pLocal1->nB0, &tLocal8);
        sub_0000000143E9F610(&tLocal8);
    }
    void* pLocal9 = sub_0000000141A00380();
    auto xTmp6 = (char*)sub_0000000143EB0660(pLocal9, pArg2);
    auto xTmp107 = (char*)g_000000014B83A420;
    g_000000014B83A420 = (void*)(xTmp107 - xTmp6);
    Object_143EAFBF0_5 tLocal10;
    sub_0000000143E9E870(&tLocal10, 0);
    sub_0000000143E9F810(&pArg2->n20, &tLocal10);
    sub_0000000143E9F5D0(&tLocal10);
    void* pLocal11 = sub_0000000141A00380();
    sub_0000000143EB02E0(pLocal11, pArg2);
}
