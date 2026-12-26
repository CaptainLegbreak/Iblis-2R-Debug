// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140B6FC50;
struct Object_140B6FC50_3;
struct Object_140B6FF90;
struct Object_140B6FF90_4;
struct Object_140B701A0;
struct Object_140B701A0_4;
struct Object_143EAE470;
struct sub_0000000143EAE510_Object;
struct Object_140B512E0;
struct Object_140B512E0_1;
struct Object_140B512E0_2;
struct Object_140B512E0_3;
struct Object_140B512E0_4;
struct Object_140B512E0_5;
struct Object_140B512E0_6;
struct Object_140B512E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x47];
};
struct Object_140B512E0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    int n28;                            // 0x28
};
struct Object_140B512E0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
};
struct Object_140B512E0_3
{
    char _unk0x00[0x68];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    char _unk0x70[0x20];
    Object_140B512E0_5* p90;            // 0x90
    char _unk0x98[0x20];
    unsigned char nB8;                  // 0xB8
};
struct Object_140B512E0_4
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_140B512E0_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B512E0_6
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};

bool sub_0000000140546760(D2AssertSite*, void* const&);   // 0x0000000140546760
// iblis: differs the variables are handed on by their address
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B51E10(void*);   // 0x0000000140B51E10
void* sub_0000000140B51EF0(void*, void*);   // 0x0000000140B51EF0
void* sub_0000000140B51FA0(void*, void*, ...);   // 0x0000000140B51FA0
void* sub_0000000140B6FC50(unsigned char, Object_140B6FC50*, Object_140B6FC50_3*, int, int, void*, void*, int);   // 0x0000000140B6FC50
void* sub_0000000140B6FF90(unsigned char, Object_140B6FF90*, Object_140B6FF90_4*, int, int, void*, void*);   // 0x0000000140B6FF90
void* sub_0000000140B701A0(unsigned char, Object_140B701A0*, Object_140B701A0_4*, int, int, long long, void*);   // 0x0000000140B701A0
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0
void* sub_0000000141A00380();   // 0x0000000141A00380
extern "C" void exit(int);
int sub_0000000143EAE470(Object_143EAE470*);   // 0x0000000143EAE470
int sub_0000000143EAE510(sub_0000000143EAE510_Object*);   // 0x0000000143EAE510
int sub_0000000143EAEA60(void**, int, int, int, void**, int);   // 0x0000000143EAEA60

// 0x0000000140B512E0
void sub_0000000140B512E0(unsigned char nArg1, Object_140B512E0_3* pArg2, int nArg3, void* pArg4, int nArg5, void* pArg6, int nArg7)
{
    if (!pArg4)
    {
        return;
    }
    if (!nArg3)
    {
        nArg3 = 80;
    }
    int nLocal1 = 0;
    for (; nLocal1 < nArg5; ++nLocal1)
    {
        Object_140B512E0_1* pLocal2 = (Object_140B512E0_1*)(&((Object_140B512E0*)pArg4)[nLocal1].n00);
        if (!pLocal2->p20)
        {
            continue;
        }
        if (!(sub_0000000143EAE470((Object_143EAE470*)pLocal2->p20) & 256))
        {
            continue;
        }
        int nLocal3 = ((unsigned int)(pLocal2->n18 & 0x1C000) >> 14) - 1;
        if ((nLocal3 >= 0) == false)
        {
            sub_00000001409A7A00();
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
            D2_ASSERT_FAIL("nLayer >= 0");
            sub_00000001409AC000();
            exit(-1);
        }
        if ((nLocal3 < nArg7) == false)
        {
            sub_00000001409A7A00();
#line 165 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
            D2_ASSERT_FAIL("nLayer < nLayers");
            sub_00000001409AC000();
            exit(-1);
        }
        void* pLocal4 = sub_0000000140B818B0(&((Object_140B512E0_2*)pArg6)[nLocal3].n00, pLocal2->n08, pLocal2->n0C);
        void* pLocal5 = pLocal4;
        void* pLocal6;
        if (pLocal5)
        {
            pLocal6 = (void*)((unsigned long long)((long long)pLocal5 & 0x3F00000) >> 20);
        }
        else
        {
            pLocal6 = 0;
        }
        unsigned char nLocal7 = *(unsigned char*)((char*)&pLocal6 + 0);
        void* pLocal8;
        if (pLocal5)
        {
            pLocal8 = (void*)((unsigned long long)((long long)pLocal5 & 0xFF00) >> 8);
        }
        else
        {
            pLocal8 = 0;
        }
        unsigned char nLocal9 = *(unsigned char*)((char*)&pLocal8 + 0);
        long long aLocal11[40];
        unsigned int nLocal10 = sub_0000000143EAEA60((void**)(&pArg2->nB8), pLocal2->n28, nLocal7, nLocal9, (void**)aLocal11, 40);
        if (!nLocal10)
        {
            sub_00000001409A7A00();
#line 177 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
            D2_ASSERT_FAIL("nSize");
            sub_00000001409AC000();
            exit(-1);
        }
        Object_140B512E0_4* pLocal12 = (Object_140B512E0_4*)sub_0000000140B51E10(sub_0000000141A00380());
        pLocal12->n08 = nLocal10;
        pLocal12->n0C = 0;
        void* pLocal13 = sub_0000000141A00380();
        pLocal12->p00 = sub_0000000140B51EF0(pLocal13, (void*)(unsigned long long)nLocal10);
        pLocal12->n10 = nArg3;
        pLocal12->p18 = pArg2->p90->p08;
        pArg2->p90->p08 = pLocal12;
        unsigned int nLocal14 = 0;
        nLocal14 = 0;
        for (; nLocal14 < nLocal10; ++nLocal14)
        {
            if (!sub_0000000143EAE510((sub_0000000143EAE510_Object*)aLocal11[nLocal14]))
            {
                break;
            }
        }
        char aLocal15[100] = "";
#line 204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
        BC_VERIFY_WITH(nLocal14 < nLocal10, "jj < nSize", "csprintf(pcTemp, \"Animating tiles missing Rarity 0 Tile - Style %d Seq %d\", bStyle, bSeq)", sub_0000000140546760, sub_0000000140B51FA0(aLocal15, (void*)"Animating tiles missing Rarity 0 Tile - Style %d Seq %d", nLocal7, nLocal9));
        if (nLocal14 >= nLocal10)
        {
            nLocal14 = 0;
        }
        pLocal2->p20 = (void*)aLocal11[nLocal14];
        ((long long*)pLocal12->p00)[0] = (long long)pLocal2;
        int nLocal16 = pLocal2->n08 + pArg2->n68;
        int nLocal17 = pLocal2->n0C + pArg2->n6C;
        unsigned int nLocal18 = 1;
        for (; nLocal18 < nLocal10; ++nLocal18)
        {
            nLocal14 = 0;
            for (; nLocal14 < nLocal10; ++nLocal14)
            {
                if (sub_0000000143EAE510((sub_0000000143EAE510_Object*)aLocal11[nLocal14]) == nLocal18)
                {
                    break;
                }
            }
#line 229 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
            BC_VERIFY_WITH(nLocal14 < nLocal10, "jj < nSize", "csprintf(pcTemp, \"Animating tiles missing Rarity %d Tile - Style %d Seq %d\", nRarity, bStyle, bSeq)", sub_0000000140546760, sub_0000000140B51FA0(aLocal15, (void*)"Animating tiles missing Rarity %d Tile - Style %d Seq %d", nLocal18, (unsigned char)nLocal7, nLocal9));
            if (nLocal14 >= nLocal10)
            {
                nLocal14 = 0;
            }
            Object_140B512E0_6* pLocal19 = 0;
            switch (pLocal2->n28)
            {
            case 0:
            {
                pLocal19 = (Object_140B512E0_6*)sub_0000000140B6FF90(nArg1, (Object_140B6FF90*)pArg2, 0, nLocal16, nLocal17, pLocal5, (void*)aLocal11[nLocal14]);
                break;
            }
            case 13:
            {
                pLocal19 = (Object_140B512E0_6*)sub_0000000140B701A0(nArg1, (Object_140B701A0*)pArg2, 0, nLocal16, nLocal17, (long long)pLocal5, (void*)aLocal11[nLocal14]);
                break;
            }
            default:
            {
                pLocal19 = (Object_140B512E0_6*)sub_0000000140B6FC50(nArg1, (Object_140B6FC50*)pArg2, 0, nLocal16, nLocal17, pLocal5, (void*)aLocal11[nLocal14], pLocal2->n28);
            }
            }
            if (!pLocal19)
            {
                sub_00000001409A7A00();
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
                D2_ASSERT_FAIL("ptTileNew");
                sub_00000001409AC000();
                exit(-1);
            }
            ((long long*)pLocal12->p00)[nLocal18] = (long long)pLocal19;
            pLocal19->n18 |= 8;
        }
    }
}
