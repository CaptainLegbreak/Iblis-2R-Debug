// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143544910;
struct Object_1436191B0;
struct Object_14361A370;
struct Object_14361ABE0;
struct Object_14363A5B0;
struct Object_143618B30;
struct Object_143618B30_1;
struct Object_143618B30_2;
struct Object_143618B30_3;
struct Object_143618B30_4;
struct Object_143618B30_5;
struct Object_143618B30_6;
struct Object_143618B30_4
{
    long long _unk0x00[15];
};
struct Object_143618B30
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    void* p40;                          // 0x40
    char _unk0x48[0x18];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x47];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x7];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x117];
    Object_143618B30_4 a1C8[1];
};
struct Object_143618B30_1
{
    long long _unk0x00[32];
};
struct Object_143618B30_2
{
    void* _unk0x00[2];
};
struct Object_143618B30_3
{
    void* _unk0x00[2];
};
struct Object_143618B30_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143618B30_6
{
    unsigned char n00;                  // 0x00
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
namespace bcString {
void* Data(Object_143544910*);   // 0x0000000143544910
}
int sub_00000001436191B0(Object_1436191B0*, void*);   // 0x00000001436191B0
int sub_000000014361A370(Object_14361A370*, int*);   // 0x000000014361A370
bool sub_000000014361ABE0(Object_14361ABE0*, void*, int);   // 0x000000014361ABE0
unsigned char sub_000000014361ACB0(void*, int);   // 0x000000014361ACB0
void sub_000000014361E310(void*, void*);   // 0x000000014361E310
void sub_000000014361E510(void*, void*);   // 0x000000014361E510
void* sub_000000014361EC80(void*, void*);   // 0x000000014361EC80
void* sub_000000014361EE60(void*, void*);   // 0x000000014361EE60
void sub_000000014361FBE0(void*);   // 0x000000014361FBE0
void sub_000000014361FDE0(void*);   // 0x000000014361FDE0
void sub_00000001436217D0(void*);   // 0x00000001436217D0
void* sub_00000001436218A0(void*);   // 0x00000001436218A0
int sub_0000000143639500(void*, void*, int, void*, void*, void*);   // 0x0000000143639500
int sub_000000014363A460(void*, void*, int, void*);   // 0x000000014363A460
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014363A5B0(Object_14363A5B0*, unsigned int);   // 0x000000014363A5B0
int sub_000000014363CC30(void*, void*, int, int, void*);   // 0x000000014363CC30
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001436477B0(int);   // 0x00000001436477B0
void sub_000000014378FC30(void*);   // 0x000000014378FC30
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143618B30
int sub_0000000143618B30(Object_143618B30* pArg1, Object_143618B30_6* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143797690(bcString::Data((Object_143544910*)(&pArg1->n18)), 1);
    if (!sub_000000014033AD30(&nLocal1))
    {
        Object_143618B30_1 tLocal2;
        sub_0000000143537150(&tLocal2, &nLocal1);
        int nLocal3 = nLocal1;
        void* pLocal4 = bcString::Data((Object_143544910*)(&pArg1->n18));
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 0x718, "Failed to create index directory '%s'. Error (%u): %s", pLocal4, nLocal3, &tLocal2);
        return sub_00000001436477B0(nLocal1);
    }
    int nLocal5 = 0;
    void* pLocal6 = (void*)20000000;
    int nLocal7 = 3;
    unsigned int nLocal8 = 0;
    for (; nLocal8 < 3; ++nLocal8)
    {
        unsigned char nLocal9 = 0;
        void* pLocal10 = pArg1->p08;
        int nLocal11 = pArg1->n38;
        void* pLocal12 = bcString::Data((Object_143544910*)(&pArg1->n18));
        void* pLocal13 = pArg1->p00;
        nLocal5 = sub_0000000143639500(pLocal13, pLocal12, nLocal11, pLocal10, &pArg1->n60, &nLocal9);
        if (!nLocal5)
        {
            break;
        }
        if (!nLocal9)
        {
            return nLocal5;
        }
        sub_000000014378FC30(pLocal6);
        LogWrite("casc", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 0x72D, "Retrying shared memory bind.");
    }
    if (nLocal8 >= 3)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 0x732, "Another process is interfering with our ability to bind shared memory.");
        return 11;
    }
#line 1846 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(!nLocal5, "result == casResult::Success");
    void* pLocal15;
    Object_143618B30_2 tLocal14;
    sub_000000014361E310(&tLocal14, sub_000000014361EC80(&pLocal15, pArg1));
    if (!sub_000000014361ABE0((Object_14361ABE0*)(&pArg1->n60), &pArg1->nA8, pArg1->n38))
    {
        int nLocal16 = 8;
        sub_000000014361FBE0(&tLocal14);
        return nLocal16;
    }
    if (!sub_000000014361ACB0(&pArg1->nA8, pArg1->n38))
    {
        int nLocal17 = 11;
        sub_000000014361FBE0(&tLocal14);
        return nLocal17;
    }
    void* pLocal19;
    Object_143618B30_3 tLocal18;
    sub_000000014361E510(&tLocal18, sub_000000014361EE60(&pLocal19, pArg1));
    void* pLocal20 = &pArg1->nB0;
    int nLocal21 = pArg1->n38;
    void* pLocal22 = bcString::Data((Object_143544910*)(&pArg1->n18));
    nLocal5 = sub_000000014363A460(pLocal20, pLocal22, nLocal21, &pArg1->n60);
    if (nLocal5)
    {
        int nLocal23 = nLocal5;
        sub_000000014361FDE0(&tLocal18);
        sub_000000014361FBE0(&tLocal14);
        return nLocal23;
    }
    unsigned int nLocal24 = 0;
    for (; nLocal24 < 16; ++nLocal24)
    {
        void* pLocal25 = &pArg1->nB0;
        Object_143618B30_5* pLocal26 = (Object_143618B30_5*)sub_000000014363A5B0((Object_14363A5B0*)pLocal25, nLocal24);
        void* pLocal27 = &pArg1->a1C8[nLocal24];
        nLocal5 = sub_000000014363CC30(pLocal27, &pLocal26->n08, pArg1->n38, nLocal24, pArg1->p40);
        if (nLocal5)
        {
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 0x750, "Failed to bind mapping table `%u`", nLocal24);
            int nLocal28 = nLocal5;
            sub_000000014361FDE0(&tLocal18);
            sub_000000014361FBE0(&tLocal14);
            return nLocal28;
        }
    }
    pArg1->p40 = sub_00000001436218A0(&pArg1->a1C8[0]);
    if (pArg1->n38 == 4)
    {
        sub_00000001436217D0(&tLocal14);
        int nLocal29 = 0;
        sub_000000014361FDE0(&tLocal18);
        sub_000000014361FBE0(&tLocal14);
        return nLocal29;
    }
    nLocal5 = sub_00000001436191B0((Object_1436191B0*)pArg1, pArg3);
    if (nLocal5)
    {
        int nLocal30 = nLocal5;
        sub_000000014361FDE0(&tLocal18);
        sub_000000014361FBE0(&tLocal14);
        return nLocal30;
    }
    nLocal5 = sub_000000014361A370((Object_14361A370*)pArg1, (int*)(&pArg2->n00));
    if (nLocal5)
    {
        int nLocal31 = nLocal5;
        sub_000000014361FDE0(&tLocal18);
        sub_000000014361FBE0(&tLocal14);
        return nLocal31;
    }
    sub_00000001436217D0(&tLocal14);
    int nLocal32 = 0;
    sub_000000014361FDE0(&tLocal18);
    sub_000000014361FBE0(&tLocal14);
    return nLocal32;
}
