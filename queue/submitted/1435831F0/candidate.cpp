// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143584790;
struct Object_143584790_1;
struct Object_143584880;
struct Object_1435831F0;
struct Object_1435831F0_1;
struct Object_1435831F0_2;
struct Object_1435831F0_3;
struct Object_1435831F0_4;
struct Object_1435831F0_5;
struct Object_1435831F0_6;
struct Object_1435831F0_7;
struct Object_1435831F0_8;
struct Object_1435831F0_9;
struct Object_1435831F0_10;
struct Object_1435831F0
{
    void* p00;                          // 0x00
};
struct Object_1435831F0_1
{
    int n00;                            // 0x00
};
struct Object_1435831F0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1435831F0_3
{
    void* _unk0x00[3];
};
struct Object_1435831F0_4
{
    void* _unk0x00[2];
};
struct Object_1435831F0_5
{
    char n00;                           // 0x00
};
struct Object_1435831F0_6
{
    long long _unk0x00[3];
};
struct Object_1435831F0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1435831F0_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1435831F0_9
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1435831F0_10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

int sub_00000001404CC470(int);   // 0x00000001404CC470
void* sub_0000000143537330();   // 0x0000000143537330
bool sub_0000000143583F00(char**, char*, char*, unsigned char*, unsigned char*);   // 0x0000000143583F00
bool sub_0000000143584310(char**, char*, int*, int*, unsigned char*);   // 0x0000000143584310
bool sub_0000000143584790(Object_143584790_1*, unsigned long long, Object_143584790*);   // 0x0000000143584790
unsigned int sub_0000000143584880(Object_143584880*, unsigned int);   // 0x0000000143584880
void* sub_0000000143585640(void*, void*, void*, int);   // 0x0000000143585640
void sub_00000001435856C0(void*, void*);   // 0x00000001435856C0
void* sub_0000000143585760(void*, void*, void*);   // 0x0000000143585760
void sub_0000000143585930(void*);   // 0x0000000143585930
void sub_0000000143585E90(void*);   // 0x0000000143585E90
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" unsigned long long strlen(const char*);

// 0x00000001435831F0
unsigned char sub_00000001435831F0(unsigned int nArg1, unsigned long long nArg2, void* pArg3, Object_1435831F0* pArg4, Object_1435831F0_1* pArg5)
{
    pArg4->p00 = 0;
    pArg5->n00 = 0;
    if (!pArg3)
    {
        pArg3 = (void*)(nArg2 + strlen((const char*)nArg2));
    }
    void* pLocal1 = (void*)nArg2;
    char nLocal2 = 0;
    unsigned char nLocal3 = 0;
    unsigned char nLocal4 = 0;
    if (!sub_0000000143583F00((char**)(&nArg2), (char*)pArg3, &nLocal2, &nLocal3, &nLocal4))
    {
        return 3;
    }
    if (sub_00000001404CC470(nLocal2) != 98)
    {
        return 3;
    }
    if (!nLocal3)
    {
        return 3;
    }
    int nLocal5 = 16;
    pArg4->p00 = sub_0000000143585640(sub_0000000143537330(), &((Object_1435831F0_2*)((unsigned long long)(unsigned int)nLocal5))->n00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp", 671);
    Object_1435831F0_4 tLocal7;
    Object_1435831F0_3 tLocal6;
    sub_00000001435856C0(&tLocal6, sub_0000000143585760(&tLocal7, pArg4, pArg5));
    int nLocal8 = 0;
    int nLocal9 = -1;
    unsigned int nLocal10 = 0;
    while ((void*)nArg2 < pArg3)
    {
#line 686 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp"
        D2_ASSERT_TEXT(nLocal8 < nLocal5, "currentInstructionIndex < int32(writeBufferSize)");
        int nLocal11 = 0;
        int nLocal12 = 0;
        unsigned char nLocal13 = 0;
        if (!sub_0000000143584310((char**)(&nArg2), (char*)pArg3, &nLocal11, &nLocal12, &nLocal13))
        {
            unsigned char nLocal14 = 3;
            sub_0000000143585930(&tLocal6);
            return (unsigned char)nLocal14;
        }
        nLocal10 += nLocal11 * nLocal12;
#line 696 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp"
        D2_ASSERT_TEXT(((Object_1435831F0_5*)nArg2)->n00 == 61, "*eSpec == '='");
        ++nArg2;
        if (nLocal13)
        {
            if (nLocal9 != -1)
            {
                if (true)
                {
                    LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp", 703, "Invalid encoding specifier: multiple variable blocks detected in e-spec '%s'", pLocal1);
                }
                unsigned char nLocal15 = 3;
                sub_0000000143585930(&tLocal6);
                return (unsigned char)nLocal15;
            }
            nLocal9 = nLocal8;
        }
        void* pLocal16 = (void*)nArg2;
        if (!sub_0000000143584790((Object_143584790_1*)(&nArg2), (unsigned long long)pArg3, (Object_143584790*)(&pLocal16)))
        {
            unsigned char nLocal17 = 3;
            sub_0000000143585930(&tLocal6);
            return (unsigned char)nLocal17;
        }
        Object_1435831F0_7* pLocal18 = (Object_1435831F0_7*)((Object_1435831F0_6*)pArg4->p00 + nLocal8);
        pLocal18->n00 = nLocal11;
        pLocal18->n04 = nLocal12;
        pLocal18->p08 = pLocal16;
        pLocal18->p10 = (void*)nArg2;
        ++nLocal8;
        if (nLocal8 >= nLocal5)
        {
            nLocal5 = sub_0000000143584880((Object_143584880*)pArg4, nLocal5);
        }
        if (nLocal13 && !nLocal12)
        {
            Object_1435831F0_8* pLocal19 = (Object_1435831F0_8*)((Object_1435831F0_6*)pArg4->p00 + nLocal8);
            pLocal19->n00 = 0;
            pLocal19->n04 = 0;
            pLocal19->p08 = 0;
            pLocal19->p10 = 0;
            ++nLocal8;
            if (nLocal8 >= nLocal5)
            {
                nLocal5 = sub_0000000143584880((Object_143584880*)pArg4, nLocal5);
            }
        }
        if (((Object_1435831F0_5*)nArg2)->n00 == 125)
        {
            break;
        }
        if ((void*)nArg2 != pArg3)
        {
            if (((Object_1435831F0_5*)nArg2)->n00 != 44)
            {
                unsigned char nLocal20 = 3;
                sub_0000000143585930(&tLocal6);
                return (unsigned char)nLocal20;
            }
            ++nArg2;
        }
    }
    if ((nLocal4 && ((Object_1435831F0_5*)nArg2)->n00 != 125) || (!nLocal4 && ((Object_1435831F0_5*)nArg2)->n00 == 125))
    {
        unsigned char nLocal21 = 3;
        sub_0000000143585930(&tLocal6);
        return (unsigned char)nLocal21;
    }
    pArg5->n00 = nLocal8;
    if (nLocal9 == -1)
    {
        if (nArg1 != nLocal10)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp", 761, "Invalid encoding specifier: block encoding doesn't match raw size for e-spec '%s'", pLocal1);
            }
            unsigned char nLocal22 = 3;
            sub_0000000143585930(&tLocal6);
            return (unsigned char)nLocal22;
        }
        sub_0000000143585E90(&tLocal6);
        unsigned char nLocal23 = 0;
        sub_0000000143585930(&tLocal6);
        return (unsigned char)nLocal23;
    }
    if (nArg1 < nLocal10)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp", 770, "Invalid encoding specifier: variable block encoding doesn't match raw size for e-spec '%s'", pLocal1);
        }
        unsigned char nLocal24 = 3;
        sub_0000000143585930(&tLocal6);
        return (unsigned char)nLocal24;
    }
    unsigned int nLocal25 = nArg1 - nLocal10;
    Object_1435831F0_9* pLocal26 = (Object_1435831F0_9*)((Object_1435831F0_6*)pArg4->p00 + nLocal9);
    if (!pLocal26->n00)
    {
#line 778 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp"
        D2_ASSERT_TEXT(pLocal26->n04 == 1, "variableBlock.blockCount == 1");
        pLocal26->n00 = nLocal25;
        sub_0000000143585E90(&tLocal6);
        unsigned char nLocal27 = 0;
        sub_0000000143585930(&tLocal6);
        return (unsigned char)nLocal27;
    }
#line 784 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp"
    D2_ASSERT_TEXT(!pLocal26->n04, "variableBlock.blockCount == 0");
    Object_1435831F0_10* pLocal28 = (Object_1435831F0_10*)((Object_1435831F0_6*)pArg4->p00 + (nLocal9 + 1));
#line 786 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp"
    D2_ASSERT_TEXT(!pLocal28->n00 && !pLocal28->n04 && !pLocal28->p08, "placeHolder.blockSize == 0 && placeHolder.blockCount == 0 && !placeHolder.eSpecStart");
    pLocal26->n04 = nLocal25 / pLocal26->n00;
    pLocal28->n00 = nLocal25 % pLocal26->n00;
    pLocal28->n04 = 1;
    pLocal28->p08 = pLocal26->p08;
    pLocal28->p10 = pLocal26->p10;
    sub_0000000143585E90(&tLocal6);
    unsigned char nLocal29 = 0;
    sub_0000000143585930(&tLocal6);
    return (unsigned char)nLocal29;
}
