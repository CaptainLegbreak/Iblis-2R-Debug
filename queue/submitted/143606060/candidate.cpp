// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143605240;
struct Object_143605430;
struct Object_143606060;
struct Object_143606060_1;
struct Object_143606060_10;
struct Object_143606060_11;
struct Object_143606060_2;
struct Object_143606060_3;
struct Object_143606060_4;
struct Object_143606060_5;
struct Object_143606060_6;
struct Object_143606060_7;
struct Object_143606060_8;
struct Object_143606060_9;
struct Object_14360EB70;
struct Object_14360EB70_1;
struct Object_143661490;
struct Object_143606060_11
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_143606060_10
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    long long n18;                          // 0x18
    char _unk0x20[0x10];
    void* p30;                              // 0x30
};
struct Object_143606060_9
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};
struct Object_143606060_8
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_143606060_7
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_143606060_6
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    long long n18;                          // 0x18
    char _unk0x20[0x10];
    void* p30;                              // 0x30
};
struct Object_143606060_5
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};
struct Object_143606060_4
{
    char _unk0x00[0x10];
};
struct Object_143606060_3
{
    char _unk0x00[0x10];
};
struct Object_143606060_2
{
    void* _unk0x00[1];
};
struct Object_143606060_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x38];
    Object_143606060_6* p48;                // 0x48
    long long n50;                          // 0x50
    unsigned int n58;                       // 0x58
    char _unk0x5C[0x4];
    long long n60;                          // 0x60
    char _unk0x68[0x20];
    Object_143606060_10* p88;               // 0x88
};
struct Object_143606060
{
    int sub_0000000143606060(Object_143606060_3* pArg2, Object_143606060_4* pArg3, void* pArg4, void* pArg5, void* pArg6, int nArg7, void* pArg8, void* pArg9, unsigned char nArg10, unsigned char* pArg11, void** pArg12, void** pArg13);
    char _unk0x00[0x18];
    Object_143661490* m_aio;                // 0x18
    char _unk0x20[0x10];
    Object_14360EB70* m_cachePageManager;   // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x2F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x2F];
    unsigned char nA8;                      // 0xA8
};
struct Object_14360EB70_1
{
    void* p00;                              // 0x00
    void* _unk0x08[10];
    int n58;                                // 0x58
    int _unk0x5C;
    void* _unk0x60[6];
};
struct Object_14360EB70
{
    void sub_000000014360EB70(Object_14360EB70_1*, void*, long long, unsigned long long, unsigned int, void*, void*);   // 0x000000014360EB70
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

extern void* g_000000014823BAA0;   // 0x000000014823BAA0
extern char g_000000014823BAA8[];   // 0x000000014823BAA8
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
bool sub_0000000143520F50(void*, void*);   // 0x0000000143520F50
bool sub_00000001435AB7C0(void*, void*);   // 0x00000001435AB7C0
void* sub_0000000143601960(void*, void*);   // 0x0000000143601960
void sub_0000000143601FC0(void*);   // 0x0000000143601FC0
void sub_0000000143604E90(void*, void*, int, unsigned char);   // 0x0000000143604E90
void sub_0000000143605240(Object_143605240*, void*, void*);   // 0x0000000143605240
void sub_0000000143605430(Object_143605430*, void*, void*);   // 0x0000000143605430
bool sub_0000000143605C30(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000143605C30
void sub_00000001436086E0(void*, void*);   // 0x00000001436086E0
void* sub_000000014360A920(void*, void*, void*, void*);   // 0x000000014360A920
void* sub_000000014360AC60(void*, void*, void*, void*);   // 0x000000014360AC60
void* sub_000000014360B340(void*, void*);   // 0x000000014360B340
void sub_000000014360BB60(void*);   // 0x000000014360BB60
void sub_000000014360BB70(void*);   // 0x000000014360BB70
void* sub_000000014360C4A0(void*);   // 0x000000014360C4A0
void sub_000000014360CC60(void*);   // 0x000000014360CC60
void* sub_000000014360CF40(void*);   // 0x000000014360CF40
void sub_000000014360E570(void*, void*);   // 0x000000014360E570
void* sub_0000000143661490(Object_143661490*, void**, long long, unsigned long long, unsigned int, void*, void*);   // 0x0000000143661490
void sub_00000001437AC730(void*);   // 0x00000001437AC730
void sub_00000001437AC7B0(void*);   // 0x00000001437AC7B0
void sub_00000001437ADE10(void*);   // 0x00000001437ADE10

// 0x0000000143606060
int Object_143606060::sub_0000000143606060(Object_143606060_3* pArg2, Object_143606060_4* pArg3, void* pArg4, void* pArg5, void* pArg6, int nArg7, void* pArg8, void* pArg9, unsigned char nArg10, unsigned char* pArg11, void** pArg12, void** pArg13)
{
#line 1406 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT(m_cachePageManager != nullptr);
#line 1407 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT(m_aio != nullptr);
    Object_14360EB70_1 tLocal1;
    sub_000000014360C4A0(&tLocal1);
    Object_143606060_1* pLocal2 = nullptr;
    *pArg13 = g_000000014823BAA0;
    Object_14360EB70* pLocal3 = this->m_cachePageManager;
    Object_143606060_2 tLocal4;
    Object_143606060_2* pLocal5 = &tLocal4;
    void* pLocal6 = sub_0000000143601960(pLocal5, pArg4);
    pLocal3->sub_000000014360EB70(&tLocal1, pLocal6, (long long)pArg5, (unsigned long long)pArg6, nArg7, pArg8, pArg9);
    Object_143606060_3 tLocal7;
    tLocal7 = *pArg2;
    Object_143606060_4 tLocal8;
    tLocal8 = *pArg3;
    unsigned char nLocal9;
    unsigned char nLocal10;
    while (!sub_0000000143605C30(this, &tLocal1, &nLocal10, &nLocal9, pArg11, &pLocal2, pArg12))
    {
        if (*pArg11)
        {
            int nLocal11 = 0;
            sub_000000014360CC60(&tLocal1);
            sub_0000000143601FC0(pArg4);
            return nLocal11;
        }
        if (nArg10)
        {
            int nLocal12 = 21;
            sub_000000014360CC60(&tLocal1);
            sub_0000000143601FC0(pArg4);
            return nLocal12;
        }
        sub_00000001437ADE10(&this->m_cachePageManager->n18);
    }
    if (!pLocal2)
    {
        if (tLocal1.n58 == 0)
        {
            int nLocal13 = 0;
            sub_000000014360CC60(&tLocal1);
            sub_0000000143601FC0(pArg4);
            return nLocal13;
        }
        tLocal1.p00 = *pArg12;
        void* pLocal14 = &this->nA8;
        pLocal2 = (Object_143606060_1*)sub_000000014360B340(pLocal14, &tLocal1);
        sub_00000001437AC730(&this->n38);
        void* pLocal15 = &this->n48;
        Object_143606060_5 tLocal16;
        sub_000000014360AC60(pLocal15, &tLocal16, pLocal2, &pLocal2);
        if (0)
            sub_000000014360BB70(&tLocal16);
#line 1462 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
        D2_ASSERT_TEXT(tLocal16.n08, "insert.added");
        sub_00000001437AC7B0(&this->n38);
    }
    else if (!nLocal10 && !nLocal9 && tLocal1.n58 == 0)
    {
        *pArg13 = tLocal1.p00;
        int nLocal17 = 0;
        sub_000000014360CC60(&tLocal1);
        sub_0000000143601FC0(pArg4);
        return nLocal17;
    }
    void* pLocal18 = pLocal2->p00;
    unsigned char nLocal19 = 0;
    unsigned char nLocal20 = 0;
    unsigned char nLocal21 = 0;
    void* pLocal22;
    sub_0000000140A26B90(&pLocal22, &this->m_cachePageManager->n10);
    void* pLocal23;
    sub_00000001414BFE70(&pLocal23, &this->n38);
    if (nLocal10)
    {
        Object_143606060_6* pLocal24 = pLocal2->p48;
#line 1488 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
        D2_ASSERT_TEXT(sub_00000001435AB7C0(&pLocal24->p30, g_000000014823BAA8), "cachedPage.aioToken == aioInvalidAsyncOp");
        int nLocal25 = this->m_cachePageManager->n0C;
        long long nLocal26 = pLocal24->n10;
        long long nLocal27 = pLocal24->n18;
        void* pLocal28 = &((Object_143606060_7*)sub_000000014360CF40(pArg4))->n38;
        Object_143661490* pLocal29 = this->m_aio;
        void* pLocal30 = sub_0000000143661490(pLocal29, (void**)pLocal28, nLocal27, nLocal26, nLocal25, (void*)sub_0000000143605240, this);
        pLocal24->p30 = pLocal30;
        if (sub_00000001435AB7C0(&pLocal24->p30, g_000000014823BAA8))
            nLocal19 = 1;
    }
    if (pLocal2->n58 > 0)
    {
        Object_143606060* pLocal31 = this;
        void* pLocal32;
        if (pArg8)
            pLocal32 = (void*)sub_0000000143605430;
        else
            pLocal32 = nullptr;
        unsigned int nLocal33 = pLocal2->n58;
        long long nLocal34 = pLocal2->n50;
        long long nLocal35 = pLocal2->n60;
        void* pLocal36 = &((Object_143606060_8*)sub_000000014360CF40(pArg4))->n38;
        Object_143661490* pLocal37 = this->m_aio;
        void* pLocal38 = sub_0000000143661490(pLocal37, (void**)pLocal36, nLocal35, nLocal34, nLocal33, pLocal32, pLocal31);
        pLocal2->p08 = pLocal38;
        if (sub_0000000143520F50(&pLocal2->p08, g_000000014823BAA8))
        {
            void* pLocal39 = &this->n78;
            Object_143606060_9 tLocal40;
            sub_000000014360A920(pLocal39, &tLocal40, &pLocal2->p08, &pLocal2);
            if (0)
                sub_000000014360BB60(&tLocal40);
#line 1509 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
            D2_ASSERT_TEXT(tLocal40.n08, "insert.added");
        }
        else
            nLocal20 = 1;
    }
    if (nLocal9)
    {
        Object_143606060_10* pLocal41 = pLocal2->p88;
#line 1520 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
        D2_ASSERT_TEXT(sub_00000001435AB7C0(&pLocal41->p30, g_000000014823BAA8), "cachedPage.aioToken == aioInvalidAsyncOp");
        int nLocal42 = this->m_cachePageManager->n0C;
        long long nLocal43 = pLocal41->n10;
        long long nLocal44 = pLocal41->n18;
        void* pLocal45 = &((Object_143606060_11*)sub_000000014360CF40(pArg4))->n38;
        Object_143661490* pLocal46 = this->m_aio;
        void* pLocal47 = sub_0000000143661490(pLocal46, (void**)pLocal45, nLocal44, nLocal43, nLocal42, (void*)sub_0000000143605240, this);
        pLocal41->p30 = pLocal47;
        if (sub_00000001435AB7C0(&pLocal41->p30, g_000000014823BAA8))
            nLocal21 = 1;
    }
    sub_00000001414C3850(&pLocal23);
    sub_0000000140A26BD0(&pLocal22);
    if (nLocal19)
        sub_0000000143604E90(this, pLocal2->p48, 0, 7);
    if (nLocal21)
        sub_0000000143604E90(this, pLocal2->p88, 0, 7);
    if (nLocal20)
    {
        sub_00000001437AC730(&this->n38);
        sub_00000001436086E0(this, pLocal2->p00);
        sub_00000001437AC7B0(&this->n38);
        void* pLocal48 = &this->nA8;
        sub_000000014360E570(pLocal48, pLocal2);
        int nLocal49 = 8;
        sub_000000014360CC60(&tLocal1);
        sub_0000000143601FC0(pArg4);
        return nLocal49;
    }
    *pArg13 = pLocal18;
    int nLocal50 = 0;
    sub_000000014360CC60(&tLocal1);
    sub_0000000143601FC0(pArg4);
    return nLocal50;
}
