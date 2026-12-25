// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2PoolLock;
struct Object_1436086E0;
struct Object_14360E930;
struct Object_14360E930_1;
struct Object_14360EF10;
struct Object_14360EF10_1;
struct Object_14360EF10_2;
struct Object_1437ACA90;
struct Object_143606A50;
struct Object_143606A50_1;
struct Object_143606A50_2;
struct Object_143606A50_3;
struct Object_143606A50_4;
struct Object_143606A50_5;
struct Object_143606A50_6;
struct Object_143606A50_7;
struct Object_143606A50_8;
struct Object_143606A50
{
    char _unk0x00[0x30];
    Object_143606A50_4* p30;            // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                  // 0x48
};
struct Object_143606A50_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_143606A50_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_143606A50_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
    E8 n1C;                             // 0x1C
    char _unk0x1D[0x3];
    void* p20;                          // 0x20
};
struct Object_143606A50_4
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_143606A50_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x1];
    unsigned char n2E;                  // 0x2E
    char _unk0x2F[0x1];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                  // 0x68
};
struct Object_143606A50_6
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_143606A50_7
{
    void* _unk0x00[3];
};
struct Object_143606A50_8
{
    long long _unk0x00[32];
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
bool sub_00000001435AB7C0(void*, void*);   // 0x00000001435AB7C0
bool sub_00000001435AE7B0(void*, void*);   // 0x00000001435AE7B0
void* sub_0000000143601920(void*, int);   // 0x0000000143601920
void* sub_0000000143602E60(unsigned char);   // 0x0000000143602E60
void sub_0000000143604E90(void*, void*, int, unsigned char);   // 0x0000000143604E90
void sub_00000001436086E0(Object_1436086E0*, void*);   // 0x00000001436086E0
void sub_000000014360B140(void*, void*, void*, void*);   // 0x000000014360B140
void sub_000000014360BB70(void*);   // 0x000000014360BB70
void* sub_000000014360CF40(void*);   // 0x000000014360CF40
void* sub_000000014360E930(Object_14360E930_1*, void*, void*, int, bool*, Object_14360E930*);   // 0x000000014360E930
void* sub_000000014360EF10(Object_14360EF10_1*, Object_14360EF10_2*, Object_14360EF10*);   // 0x000000014360EF10
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730
int sub_00000001437918A0(void**, void*, int, unsigned long long, int*);   // 0x00000001437918A0
void sub_00000001437AC730(void*);   // 0x00000001437AC730
void sub_00000001437AC7B0(void*);   // 0x00000001437AC7B0
void sub_00000001437ACA20(void*);   // 0x00000001437ACA20
void sub_00000001437ACA90(Object_1437ACA90*);   // 0x00000001437ACA90
void sub_00000001437ADE10(void**);   // 0x00000001437ADE10
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143606A50
unsigned char sub_0000000143606A50(Object_143606A50* pArg1, void* pArg2, Object_143606A50_2* pArg3, Object_143606A50_3* pArg4)
{
#line 1554 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(pArg1->p30, "m_cachePageManager != nullptr");
    void* pLocal1 = ((Object_143606A50_1*)sub_000000014360CF40(&pArg3->n10))->p18;
    void* pLocal2 = pArg4->p08;
    Object_143606A50_5* pLocal3 = 0;
    while (!pLocal3)
    {
        void* pLocal4;
        sub_0000000140A26B90(&pLocal4, &pArg1->p30->n10);
        void* pLocal5 = pArg1->p30;
        bool nLocal6;
        pLocal3 = (Object_143606A50_5*)sub_000000014360E930((Object_14360E930_1*)pLocal5, pLocal1, pLocal2, pArg4->n18 + pArg4->n10, &nLocal6, 0);
        if (pLocal3)
        {
            if (nLocal6)
            {
                memcpy(pArg4->p00, (char*)pLocal3->p18 + pArg4->n18, (unsigned long long)pArg4->n10);
                pArg4->n14 = pArg4->n10;
            }
            else
            {
                if (sub_00000001435AE7B0(pArg3, (void*)""))
                {
                    void* pLocal7 = sub_0000000143602E60(0);
                    pArg3->p00 = pLocal7;
                }
                sub_00000001437AC730(&pArg1->n38);
                void* pLocal8 = &pArg1->n48;
                void* pLocal9 = pArg3;
                Object_143606A50_6 tLocal10;
                sub_000000014360B140(pLocal8, &tLocal10, pArg3, &pLocal9);
                if (false)
                {
                    sub_000000014360BB70(&tLocal10);
                }
#line 1588 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
                D2_ASSERT_TEXT(tLocal10.n08, "insert.added");
                sub_00000001437AC7B0(&pArg1->n38);
                pArg4->p20 = pLocal3;
                void* pLocal11 = &pLocal3->n38;
                Object_143606A50_7 tLocal12;
                sub_000000014360EF10((Object_14360EF10_1*)pLocal11, (Object_14360EF10_2*)(&tLocal12), (Object_14360EF10*)pArg3);
                if (!pLocal3->n2E)
                {
#line 1598 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
                    D2_ASSERT_TEXT(sub_00000001435AB7C0(&pLocal3->n30, (void*)""), "cachedPage->aioToken == aioInvalidAsyncOp");
                    pLocal3->p08 = pLocal1;
                    pLocal3->p10 = pLocal2;
                    pLocal3->n28 = 0;
                    pLocal3->n2C = 1;
                    pLocal3->n2E = 1;
                    sub_00000001437ACA20(&pLocal3->n68);
                    sub_000000014378F730((D2PoolLock*)(&pArg1->p30->n10));
                    int nLocal14;
                    int nLocal13 = sub_00000001437918A0((void**)pArg2, pLocal3->p18, pArg1->p30->n0C, (unsigned long long)pLocal3->p10, &nLocal14);
                    if (!sub_000000014033AD30(&nLocal13))
                    {
                        Object_143606A50_8 tLocal15;
                        sub_0000000143601920(&tLocal15, nLocal13);
                        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp", 0x650, "Failed to read archive %llu. Error (%u): %s", pLocal1, nLocal13, &tLocal15);
                        sub_0000000143604E90(pArg1, pLocal3, 0, 7);
                        sub_00000001437AC730(&pArg1->n38);
                        sub_00000001436086E0((Object_1436086E0*)pArg1, pArg3->p00);
                        sub_00000001437AC7B0(&pArg1->n38);
                        sub_000000014378F6B0((D2PoolLock*)(&pArg1->p30->n10));
                        unsigned char nLocal16 = 0;
                        ((sub_00000001433997B0_Guard*)(&pLocal4))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
                        return (unsigned char)nLocal16;
                    }
                    sub_0000000143604E90(pArg1, pLocal3, nLocal14, 0);
                    sub_000000014378F6B0((D2PoolLock*)(&pArg1->p30->n10));
                }
                else
                {
                    sub_000000014378F730((D2PoolLock*)(&pArg1->p30->n10));
                    if (pArg4->p20 == pLocal3)
                    {
                        sub_00000001437ACA90((Object_1437ACA90*)(&pLocal3->n68));
#line 1642 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
                        D2_ASSERT_TEXT(pArg4->p20 != pLocal3, "localChunk.cachedPage != cachedPage");
                    }
                    if (pArg4->n1C != E8())
                    {
                        sub_00000001437AC730(&pArg1->n38);
                        sub_00000001436086E0((Object_1436086E0*)pArg1, pArg3->p00);
                        sub_00000001437AC7B0(&pArg1->n38);
                        sub_000000014378F6B0((D2PoolLock*)(&pArg1->p30->n10));
                        unsigned char nLocal17 = 0;
                        ((sub_00000001433997B0_Guard*)(&pLocal4))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
                        return (unsigned char)nLocal17;
                    }
                    sub_000000014378F6B0((D2PoolLock*)(&pArg1->p30->n10));
                }
                sub_00000001437AC730(&pArg1->n38);
                sub_00000001436086E0((Object_1436086E0*)pArg1, pArg3->p00);
                sub_00000001437AC7B0(&pArg1->n38);
            }
        }
        ((sub_00000001433997B0_Guard*)(&pLocal4))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        if (!pLocal3)
        {
            sub_00000001437ADE10((void**)(&pArg1->p30->n18));
        }
    }
    return 1;
}
