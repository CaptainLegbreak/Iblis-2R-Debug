// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Object_14363AFD0_2;
struct Object_14363B7D0;
struct Object_14363BA00_1;
struct Object_14363C5F0;
struct Object_143797AC0;
struct Object_143797C50;
struct Object_143797C50_1;
struct Object_14363B1F0;
struct Object_14363B1F0_1;
struct Object_14363B1F0_2;
struct Object_14363B1F0_3;
struct Object_14363B1F0_4;
struct Object_14363B1F0_5;
struct Object_14363B1F0_6;
struct Object_14363B1F0_7;
struct Object_14363B1F0_8;
struct Object_14363B1F0
{
    void* _unk0x00[108];
};
struct Object_14363B1F0_7
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
};
struct Object_14363B1F0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    Object_14363B1F0_7 a18[1];
};
struct Object_14363B1F0_2
{
    long long _unk0x00[32];
};
struct Object_14363B1F0_3
{
    void* _unk0x00[4];
};
struct Object_14363B1F0_4
{
    long long _unk0x00[98];
};
struct Object_14363B1F0_5
{
    Object_14363B1F0_6* p00;            // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_14363B1F0_6
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14363B1F0_8
{
    long long _unk0x00[2];
};

struct Object_143796A90
{
    Object_143796A90();   // 0x0000000143796A90
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
int sub_00000001435A87F0(int, int);   // 0x00000001435A87F0
int sub_000000014363AFD0(Object_14363AFD0_2*, unsigned int, int, unsigned char);   // 0x000000014363AFD0
void sub_000000014363B7D0(Object_14363B7D0*, unsigned long long, unsigned int, int);   // 0x000000014363B7D0
bool sub_000000014363BA00(void*, Object_14363BA00_1*);   // 0x000000014363BA00
void* sub_000000014363C3C0(void*, void*, void*);   // 0x000000014363C3C0
void sub_000000014363C460(void*, void*, void*, void*);   // 0x000000014363C460
void sub_000000014363C5F0(Object_14363C5F0*, void*);   // 0x000000014363C5F0
int sub_00000001436477B0(int);   // 0x00000001436477B0
void bcCloseFile(void**);   // 0x0000000143791430
void sub_0000000143796AE0(void*);   // 0x0000000143796AE0
int sub_0000000143797AC0(Object_143797AC0*, void*, void*);   // 0x0000000143797AC0
bool sub_0000000143797C50(Object_143797C50*, Object_143797C50_1*);   // 0x0000000143797C50
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014363B1F0
int sub_000000014363B1F0(Object_14363B1F0_1* pArg1)
{
    Object_14363B1F0 tLocal4;
    ((Object_143796A90*)(&tLocal4))->Object_143796A90::Object_143796A90();
    int nLocal5 = sub_0000000143797AC0((Object_143797AC0*)(&tLocal4), pArg1->p08, pArg1->p00);
    if (!sub_000000014033AD30(&nLocal5))
    {
        Object_14363B1F0_2 tLocal6;
        sub_0000000143537150(&tLocal6, &nLocal5);
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp", 382, "Failed to open directory '%s'. Error (%u): %s", pArg1->p08, nLocal5, &tLocal6);
        int nLocal1 = sub_00000001436477B0(nLocal5);
        sub_0000000143796AE0(&tLocal4);
        return nLocal1;
    }
    Object_14363B1F0_4 tLocal8;
    Object_14363B1F0_3 tLocal7;
    sub_000000014363C460(&tLocal7, pArg1, &tLocal8, &nLocal5);
    Object_14363B1F0_5 tLocal9;
    while (sub_0000000143797C50((Object_143797C50*)(&tLocal4), (Object_143797C50_1*)(&tLocal9)))
    {
        unsigned char nLocal10 = 0;
        if (tLocal9.n08 || !sub_000000014363BA00(tLocal9.p00, (Object_14363BA00_1*)(&nLocal10)))
        {
            continue;
        }
        unsigned int nLocal11 = sub_00000001435A87F0((char)((unsigned char*)tLocal9.p00)[0], (char)((unsigned char*)tLocal9.p00)[1]);
        if (nLocal11 >= 16)
        {
            continue;
        }
        unsigned char aLocal12[4];
        __stosb((unsigned char*)aLocal12, 0, 4);
        void* pLocal13 = sub_000000014363C3C0(aLocal12, &tLocal9.p00->n02, (void*)8);
#line 418 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp"
        if (!BC_VERIFY_VALUE(pLocal13 == (void*)4, "hexCount == 4"))
        {
            continue;
        }
        unsigned int nLocal14 = aLocal12[0] << 24 | aLocal12[1] << 16 | aLocal12[2] << 8 | aLocal12[3];
        if (nLocal14 < pArg1->a18[nLocal11].n00 || nLocal10)
        {
            sub_000000014363C5F0((Object_14363C5F0*)(&tLocal7), tLocal9.p00);
            continue;
        }
        if (pArg1->a18[nLocal11].n00)
        {
            bcCloseFile((void**)(&pArg1->a18[nLocal11].n08));
            Object_14363B1F0_8 tLocal15;
            sub_000000014363B7D0((Object_14363B7D0*)(&tLocal15), 15, nLocal11, pArg1->a18[nLocal11].n00);
            sub_000000014363C5F0((Object_14363C5F0*)(&tLocal7), &tLocal15);
        }
        int nLocal16 = sub_000000014363AFD0((Object_14363AFD0_2*)pArg1, nLocal11, nLocal14, 1);
        if (nLocal16)
        {
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp", 449, "First-To-Bind Index failed to open backing table file.");
            int nLocal2 = nLocal16;
            sub_0000000143796AE0(&tLocal4);
            return nLocal2;
        }
    }
    int nLocal3 = 0;
    sub_0000000143796AE0(&tLocal4);
    return nLocal3;
}
