// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14363AFD0;
struct Object_14363AFD0_1;
struct Object_14363AFD0_2;
struct Object_14363AFD0_3;
struct Object_14363AFD0_4;
struct Object_14363AFD0_5;
struct Object_14363AFD0
{
    long long _unk0x00[3];
};
struct Object_14363AFD0_1
{
    long long _unk0x00[98];
};
struct Object_14363AFD0_3
{
    long long _unk0x00[2];
};
struct Object_14363AFD0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    Object_14363AFD0_3 a18[1];
};
struct Object_14363AFD0_4
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_14363AFD0_5
{
    long long _unk0x00[32];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
void sub_000000014363B7D0(void*, void*, int, int);   // 0x000000014363B7D0
int sub_00000001436477B0(int);   // 0x00000001436477B0
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014363AFD0
int sub_000000014363AFD0(Object_14363AFD0_2* pArg1, unsigned int nArg2, int nArg3, unsigned char shouldExist)
{
#line 327 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp"
    D2_ASSERT_TEXT(nArg2 < 16, "index < casKeyTableCount");
#line 328 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp"
    D2_ASSERT_TEXT(nArg3, "seqNum != casInvalidSeqNum");
    Object_14363AFD0 tLocal1;
    sub_000000014363B7D0(&tLocal1, (void*)15, nArg2, nArg3);
    Object_14363AFD0_1 tLocal2;
    sub_0000000140940CE0(&tLocal2, pArg1->p08, &tLocal1);
    int nLocal3 = shouldExist ? 3 : 1;
    if (pArg1->n10 == 2)
    {
#line 339 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp"
        D2_ASSERT_TEXT(shouldExist, "shouldExist");
        nLocal3 = 2;
    }
    Object_14363AFD0_4* pLocal4 = (Object_14363AFD0_4*)(&pArg1->a18[nArg2]);
    int nLocal5 = sub_0000000143791140(&pLocal4->n08, &tLocal2, nLocal3, 0);
    if (!sub_000000014033AD30(&nLocal5))
    {
        Object_14363AFD0_5 tLocal6;
        sub_0000000143537150(&tLocal6, &nLocal5);
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp", 350, "Failed to open backing table file '%s'. Error (%u): %s", &tLocal2, nLocal5, &tLocal6);
        return sub_00000001436477B0(nLocal5);
    }
    pLocal4->n00 = nArg3;
    return 0;
}
