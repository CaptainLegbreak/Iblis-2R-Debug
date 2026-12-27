// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140FB14B0;
struct Object_140FB14B0_1;
struct Object_143544910;
struct Object_143587460;
struct Object_143587460_1;
struct Object_143587460_2;
struct Object_143589B80;
struct Object_143589B80_1;
struct Object_14358A130;
struct Object_1437ABD90;
struct Object_143588310;
struct Object_143588310_1;
struct Object_143588310_2;
struct Object_143588310_3;
struct Object_143588310_4;
struct Object_143588310_5;
struct Object_143588310_6;
struct Object_143588310_7;
struct Object_143588310_8;
struct Object_143588310_9;
struct Object_143588310_10;
struct Object_143588310_10;
struct Object_143588310_12;
struct Object_143588310_13;
struct Object_143588310_14;
struct Object_143588310_15;
struct Object_143588310
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3];
    unsigned int n84;                   // 0x84
    char _unk0x88[0x8];
    unsigned char n90;                  // 0x90
};
struct Object_143588310_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143588310_2
{
    char _unk0x00[0x44];
    unsigned char n44;                  // 0x44
};
struct Object_143588310_3
{
    void* _unk0x00[3];
};
struct Object_143588310_4
{
    long long _unk0x00[12];
};
struct Object_143588310_5
{
    long long _unk0x00[2];
};
struct Object_143588310_6
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143588310_7
{
    char _unk0x00[0x44];
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3];
    unsigned char n48;                  // 0x48
};
struct Object_143588310_8
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x30];
    int n40;                            // 0x40
    char _unk0x44[0x1C];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x2F];
    unsigned char n90;                  // 0x90
};
struct Object_143588310_9
{
    void* p00;                          // 0x00
};
struct Object_143588310_10
{
    void* _unk0x00[2];
};
struct Object_143588310_12
{
    void* _unk0x00[2];
};
struct Object_143588310_13
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143588310_14
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143588310_15
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2B];
    unsigned int n2C;                   // 0x2C
    char _unk0x30[0x14];
    unsigned char n44;                  // 0x44
};
struct Interface_143588310
{
    virtual void vf0();
    virtual void vf1(void*, void*, void*);
    virtual void vf2(void*);
};

void sub_0000000140FAEBF0(void*, void*);   // 0x0000000140FAEBF0
void* sub_0000000140FB0CC0(void*);   // 0x0000000140FB0CC0
bool sub_0000000140FB14B0(Object_140FB14B0*, Object_140FB14B0_1*);   // 0x0000000140FB14B0
void* GetAllocator();   // 0x0000000143537290
void* sub_0000000143542C70(void*, unsigned int);   // 0x0000000143542C70
namespace bcString {
void* Data(Object_143544910*);   // 0x0000000143544910
}
void* sub_0000000143544970(void*);   // 0x0000000143544970
void sub_0000000143587460(Object_143587460*, int, Object_143587460_1*, Object_143587460_2*);   // 0x0000000143587460
void* sub_0000000143589B80(Object_143589B80*, Object_143589B80_1*, void*, void*);   // 0x0000000143589B80
bool sub_000000014358A130(Object_14358A130*, void*);   // 0x000000014358A130
void* sub_000000014358A680(void*);   // 0x000000014358A680
void sub_000000014358B340(void*);   // 0x000000014358B340
void* sub_000000014358BD30(void*, void*);   // 0x000000014358BD30
void sub_000000014358C420(void*);   // 0x000000014358C420
void* sub_000000014358D480(void*, void*, int);   // 0x000000014358D480
void sub_000000014358D6E0(void*);   // 0x000000014358D6E0
void* sub_000000014358D840(void*);   // 0x000000014358D840
void sub_000000014358D860(void*, void*);   // 0x000000014358D860
void* sub_000000014358DD00(void*, void*);   // 0x000000014358DD00
void sub_000000014358DD90(void*, void*);   // 0x000000014358DD90
void sub_000000014358DED0(void*, int);   // 0x000000014358DED0
int sub_000000014358DFB0(void*);   // 0x000000014358DFB0
int sub_000000014358DFF0(void*);   // 0x000000014358DFF0
void* sub_000000014358F4F0(void*);   // 0x000000014358F4F0
void* sub_000000014358F530(void*);   // 0x000000014358F530
void sub_00000001437ABB40(void*, void*);   // 0x00000001437ABB40
void sub_00000001437ABD90(Object_1437ABD90*, long long);   // 0x00000001437ABD90
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143588310
void sub_0000000143588310(Object_143588310_8* pArg1, Object_143588310* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg2->n90;
    Object_143588310_1* pLocal2 = (Object_143588310_1*)sub_000000014358F4F0(pLocal1);
    void* pLocal3 = sub_000000014358F530(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_143588310_1*)(&pLocal2->n08))
    {
        Object_143588310_2* pLocal4 = (Object_143588310_2*)pLocal2->p00;
        pLocal4->n44 = 1;
    }
    Object_143588310_3 tLocal5;
    sub_000000014358BD30(&tLocal5, GetAllocator());
    sub_000000014358D480(&tLocal5, sub_000000014358D840(&pArg2->n90), sub_000000014358DFB0(&pArg2->n90));
    sub_000000014358D6E0(&pArg2->n90);
    sub_000000014358DED0(&pArg2->n90, sub_000000014358DFF0(pArg3));
    unsigned int nLocal6 = sub_000000014358DFF0(pArg3);
    unsigned int nLocal7 = 0;
    for (; nLocal7 < nLocal6; ++nLocal7)
    {
        if (true)
        {
            void* pLocal8 = sub_0000000143544970(sub_0000000143542C70(pArg3, nLocal7));
            LogWrite("tact", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp", 582, "Server '%s' | Address[%u] '%s'.", bcString::Data((Object_143544910*)pArg2), nLocal7, pLocal8);
        }
        void* pLocal9 = sub_0000000143544970(sub_0000000143542C70(pArg3, nLocal7));
        Object_143588310_4 tLocal10;
        sub_0000000140FB0CC0(&tLocal10);
        sub_00000001437ABB40(&tLocal10, pLocal9);
        sub_0000000140FAEBF0(&tLocal10, &pArg2->n80);
        Object_143588310_5 tLocal11;
        sub_00000001437ABD90((Object_1437ABD90*)(&tLocal10), (long long)(&tLocal11));
        unsigned char nLocal12 = 0;
        void* pLocal13 = &tLocal5;
        Object_143588310_6* pLocal14 = (Object_143588310_6*)sub_000000014358F4F0(pLocal13);
        void* pLocal15 = sub_000000014358F530(pLocal13);
        for (; pLocal14 != pLocal15; pLocal14 = (Object_143588310_6*)(&pLocal14->n08))
        {
            Object_143588310_7* pLocal16 = (Object_143588310_7*)pLocal14->p00;
            if (sub_0000000140FB14B0((Object_140FB14B0*)(&tLocal11), (Object_140FB14B0_1*)(&pLocal16->n48)))
            {
                nLocal12 = 1;
                sub_000000014358DD90(&pArg2->n90, &pLocal16);
                pLocal16->n44 = 0;
                break;
            }
        }
        if (!nLocal12 && (unsigned int)sub_000000014358DFB0(&pArg2->n90) < pArg2->n84)
        {
            int nLocal17 = pArg1->n40;
            ++pArg1->n40;
            void* pLocal18 = sub_000000014358A680(&pArg1->n90);
            void* pLocal19 = ((Object_143588310_9*)sub_000000014358DD00(&pArg2->n90, &pLocal18))->p00;
            Object_143588310_10 tLocal20;
            tLocal20 = *(Object_143588310_10*)(&tLocal11);
            sub_0000000143587460((Object_143587460*)pLocal19, nLocal17, (Object_143587460_1*)(&tLocal20), (Object_143587460_2*)pArg2);
            void* pLocal21 = pLocal19;
            Object_143588310_12 tLocal22;
            sub_0000000143589B80((Object_143589B80*)(&pArg1->n60), (Object_143589B80_1*)(&tLocal22), &nLocal17, &pLocal21);
            Object_143588310_13* pLocal23 = (Object_143588310_13*)(&tLocal22);
#line 614 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp"
            D2_ASSERT_TEXT(pLocal23->n08, "insertResult.added");
            if (false)
            {
                sub_000000014358B340(pLocal23);
            }
            ((Interface_143588310*)pArg1->p08)->vf1(&nLocal17, bcString::Data((Object_143544910*)(&pArg2->n00)), pLocal9);
        }
    }
    void* pLocal24 = &tLocal5;
    Object_143588310_14* pLocal25 = (Object_143588310_14*)sub_000000014358F4F0(pLocal24);
    void* pLocal26 = sub_000000014358F530(pLocal24);
    for (; pLocal25 != pLocal26; pLocal25 = (Object_143588310_14*)(&pLocal25->n08))
    {
        Object_143588310_15* pLocal27 = (Object_143588310_15*)pLocal25->p00;
        if (!pLocal27->n44)
        {
            continue;
        }
        ((Interface_143588310*)pArg1->p08)->vf2(&pLocal27->n00);
        if (pLocal27->n2C > 0)
        {
            sub_000000014358DD90(&pArg2->n90, &pLocal27);
            continue;
        }
        sub_000000014358A130((Object_14358A130*)(&pArg1->n60), &pLocal27->n00);
        sub_000000014358D860(&pArg1->n90, pLocal27);
    }
    sub_000000014358C420(&tLocal5);
}
