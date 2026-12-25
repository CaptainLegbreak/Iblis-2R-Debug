// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum casResult : int;
struct Object_14363AC70;
struct Object_14363AC70_1;
struct Object_14363AC70_2;
struct Object_14363AC70_3;
struct Object_14363AC70_4;
struct Object_14363AC70_5;
struct Object_14363AC70_1
{
    long long _unk0x00[2];
};
struct Object_14363AC70
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    Object_14363AC70_1 a18[1];
};
struct Object_14363AC70_2
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_14363AC70_3
{
    void* _unk0x00[2];
};
struct Object_14363AC70_4
{
    long long _unk0x00[98];
};
struct Object_14363AC70_5
{
    void* _unk0x00[32];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
char const* sub_00000001435F0750(casResult);   // 0x00000001435F0750
void* sub_0000000143601950(void*);   // 0x0000000143601950
void* sub_00000001436218A0(void*);   // 0x00000001436218A0
void sub_000000014363B7D0(void*, void*, int, int);   // 0x000000014363B7D0
int sub_000000014363CC30(void*, void*, int, int, void*);   // 0x000000014363CC30
int sub_00000001436477B0(int);   // 0x00000001436477B0
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
void* sub_0000000143790670(void*, void*);   // 0x0000000143790670
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014363AC70
int sub_000000014363AC70(Object_14363AC70* pArg1, unsigned int nArg2, unsigned int nArg3, void* pArg4)
{
#line 279 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp"
    D2_ASSERT_TEXT(nArg2 < 16, "tableIndex < casKeyTableCount");
#line 280 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp"
    D2_ASSERT_TEXT(pArg1->n10 != 4 && pArg1->n10 != 5, "m_mode != casDynamicOpenMode::_Reconstruction && m_mode != casDynamicOpenMode::ReadWriteExclusive");
    Object_14363AC70_2* pLocal1 = (Object_14363AC70_2*)(&pArg1->a18[nArg2]);
    if (pLocal1->n00 == nArg3)
    {
        return 0;
    }
    if (nArg3 < pLocal1->n00)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp", 289, "Invalid refresh sequence number. Current '%u' Target '%u'", pLocal1->n00, nArg3);
        return 1;
    }
    Object_14363AC70_3 tLocal2;
    sub_000000014363B7D0(&tLocal2, (void*)15, nArg2, nArg3);
    Object_14363AC70_4 tLocal3;
    sub_0000000140940CE0(&tLocal3, pArg1->p08, &tLocal2);
    int nLocal4 = pArg1->n10 == 2 ? 2 : 3;
    void* pLocal5;
    sub_00000001437905E0(&pLocal5);
    int nLocal6 = sub_0000000143791140(&pLocal5, &tLocal3, nLocal4, 0);
    if (!sub_000000014033AD30(&nLocal6))
    {
        Object_14363AC70_5 tLocal7;
        sub_0000000143537150(&tLocal7, &nLocal6);
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp", 306, "Failed to open refresh target table file '%s'. Error (%u): %s", &tLocal3, nLocal6, &tLocal7);
        int nLocal8 = sub_00000001436477B0(nLocal6);
        sub_0000000143790650(&pLocal5);
        return nLocal8;
    }
    pLocal1->n00 = nArg3;
    sub_0000000143790670(&pLocal1->n08, sub_0000000143601950(&pLocal5));
    void* pLocal9 = sub_00000001436218A0(pArg4);
    int nLocal10 = pArg1->n10;
    int nLocal11 = sub_000000014363CC30(pArg4, &pLocal1->n08, nLocal10, nArg2, pLocal9);
    if (nLocal11)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp", 317, "Cannot bind to new backing file '%s'. Error (%u): %s", &tLocal3, nLocal11, (void*)sub_00000001435F0750((casResult)nLocal11));
    }
    int nLocal12 = 0;
    sub_0000000143790650(&pLocal5);
    return nLocal12;
}
