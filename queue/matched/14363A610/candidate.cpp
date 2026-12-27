// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143791AB0;
enum casResult : int;
struct Object_14363A610;
struct Object_14363A610_1;
struct Object_14363A610_2;
struct Object_14363A610_3;
struct Object_14363A610_4;
struct Object_14363A610_5;
struct Object_14363A610_6;
struct Object_14363A610_7;
struct Object_14363A610_8;
struct Object_14363A610_9;
struct Object_14363A610_10;
struct Object_14363A610_5
{
    long long _unk0x00[2];
};
struct Object_14363A610
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    Object_14363A610_5 a18[1];
};
struct Object_14363A610_1
{
    void* _unk0x00[98];
};
struct Object_14363A610_2
{
    void* _unk0x00[32];
};
struct Object_14363A610_3
{
    void* _unk0x00[32];
};
struct Object_14363A610_4
{
    void* _unk0x00[32];
};
struct Object_14363A610_6
{
    unsigned int n00;                   // 0x00
};
struct Object_14363A610_7
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_14363A610_8
{
    void* _unk0x00[2];
};
struct Object_14363A610_9
{
    long long _unk0x00[98];
};
struct Object_14363A610_10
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
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014363B8E0(void*, void*, void*, unsigned int);   // 0x000000014363B8E0
int sub_000000014363B9B0(void*, void*, void*);   // 0x000000014363B9B0
int sub_000000014363CC30(void*, void*, int, int, void*);   // 0x000000014363CC30
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014363D1D0(void*, void*);   // 0x000000014363D1D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014363D270(void*, void*, void*, int);   // 0x000000014363D270
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001436477B0(int);   // 0x00000001436477B0
void* Class_1434F20F0_0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
void* sub_0000000143790670(void*, void*);   // 0x0000000143790670
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
// iblis: differs the types here are placeholders, and the code is the same
int bcFlushFile(Object_143791AB0*);   // 0x0000000143791AB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014363A610
int sub_000000014363A610(Object_14363A610* pArg1, unsigned int nArg2, void* pArg3, Object_14363A610_6* pArg4, void* pArg5, unsigned int nArg6)
{
#line 176 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp"
    D2_ASSERT_TEXT(nArg2 < 16, "tableIndex < casKeyTableCount");
#line 177 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp"
    D2_ASSERT_TEXT(pArg1->n10 != 2, "m_mode != casDynamicOpenMode::ReadExisting");
    Object_14363A610_1 tLocal2;
    int nLocal1 = sub_000000014363B8E0(&tLocal2, (void*)780, pArg1->p08, nArg2);
    if (!sub_000000014033AD30(&nLocal1))
    {
        Object_14363A610_2 tLocal3;
        sub_0000000143537150(&tLocal3, &nLocal1);
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp", 187, "Failed to generate temp file path %s. Error (%u): %s", &tLocal2, nLocal1, &tLocal3);
        return sub_00000001436477B0(nLocal1);
    }
    void* pLocal4;
    Class_1434F20F0_0(&pLocal4);
    int nLocal5 = sub_0000000143791140(&pLocal4, &tLocal2, 5, 0);
    nLocal1 = nLocal5;
    if (!sub_000000014033AD30(&nLocal1))
    {
        Object_14363A610_3 tLocal6;
        sub_0000000143537150(&tLocal6, &nLocal1);
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp", 199, "Failed to create flush target table file '%s'. Error (%u): %s", &tLocal2, nLocal1, &tLocal6);
        int nLocal7 = sub_00000001436477B0(nLocal1);
        sub_0000000143790650(&pLocal4);
        return nLocal7;
    }
    int nLocal8 = 0;
    if (nArg6 > 0)
    {
        nLocal8 = sub_000000014363D270(pArg3, &pLocal4, pArg5, nArg6);
    }
    else
    {
        nLocal8 = sub_000000014363D1D0(pArg3, &pLocal4);
    }
    if (nLocal8)
    {
        int nLocal9 = nLocal8;
        sub_0000000143790650(&pLocal4);
        return nLocal9;
    }
    int nLocal10 = bcFlushFile((Object_143791AB0*)(&pLocal4));
    nLocal1 = nLocal10;
    if (!sub_000000014033AD30(&nLocal1))
    {
        Object_14363A610_4 tLocal11;
        sub_0000000143537150(&tLocal11, &nLocal1);
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp", 221, "Failed to sync file '%s' to disk. Error (%u): %s", &tLocal2, nLocal1, &tLocal11);
        int nLocal12 = sub_00000001436477B0(nLocal1);
        sub_0000000143790650(&pLocal4);
        return nLocal12;
    }
    Object_14363A610_7* pLocal13 = (Object_14363A610_7*)(&pArg1->a18[nArg2]);
    int nLocal14 = 3;
    unsigned int nLocal15 = 0;
    for (; nLocal15 < 3; ++nLocal15)
    {
        pArg4->n00 = pLocal13->n00 + nLocal15 + 1;
        Object_14363A610_8 tLocal16;
        sub_000000014363B7D0(&tLocal16, (void*)15, nArg2, pArg4->n00);
        Object_14363A610_9 tLocal17;
        sub_0000000140940CE0(&tLocal17, pArg1->p08, &tLocal16);
        int nLocal18 = sub_000000014363B9B0(&pLocal4, &tLocal2, &tLocal17);
        nLocal1 = nLocal18;
        if (!sub_000000014033AD30(&nLocal1))
        {
            Object_14363A610_10 tLocal19;
            sub_0000000143537150(&tLocal19, &nLocal1);
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp", 246, "Failed to rename flush target from '%s' to '%s'. Error (%u): %s", &tLocal2, &tLocal17, nLocal1, &tLocal19);
            nLocal8 = sub_00000001436477B0(nLocal1);
            continue;
        }
        break;
    }
    if (nLocal15 >= 3)
    {
#line 257 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp"
        D2_ASSERT_TEXT(nLocal8, "result != casResult::Success");
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp", 258, "Exhausted flush retry attempts for table '%u'.", nArg2);
        int nLocal20 = nLocal8;
        sub_0000000143790650(&pLocal4);
        return nLocal20;
    }
#line 262 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp"
    D2_ASSERT_TEXT(pLocal13->n00 < pArg4->n00, "fileSlot.seqNum < newSeqNum");
    pLocal13->n00 = pArg4->n00;
    sub_0000000143790670(&pLocal13->n08, sub_0000000143601950(&pLocal4));
    void* pLocal21 = sub_00000001436218A0(pArg3);
    int nLocal22 = pArg1->n10;
    nLocal8 = sub_000000014363CC30(pArg3, &pLocal13->n08, nLocal22, nArg2, pLocal21);
    if (nLocal8)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp", 271, "Failed to bind table %u after flushing. Error (%u): %s", nArg2, nLocal8, (void*)sub_00000001435F0750((casResult)nLocal8));
    }
    int nLocal23 = nLocal8;
    sub_0000000143790650(&pLocal4);
    return nLocal23;
}
