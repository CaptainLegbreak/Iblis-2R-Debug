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

struct D2AssertSite;
struct Object_140B3EEC0_1;
struct Object_140B81D10;
struct Object_140B82D20;
struct Object_140B82D20_1;
struct Object_140B75A80;
struct Object_140B75A80_1;
struct Object_140B75A80_2;
struct Object_140B75A80_3;
struct Object_140B75A80_4;
struct Object_140B75A80_5;
struct Object_140B75A80_3
{
    long long _unk0x00[5];
};
struct Object_140B75A80_5
{
    long long _unk0x00[5];
};
struct Object_140B75A80
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x153];
    Object_140B75A80_1* p158;           // 0x158
    Object_140B75A80_5 a160[4];
    Object_140B75A80_3 a200[4];
    unsigned char n2A0;                 // 0x2A0
    char _unk0x2A1[0x27];
    unsigned char n2C8;                 // 0x2C8
};
struct Object_140B75A80_1
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    long long a28[4];
    long long a48[4];
    long long a68[2];
    void* p78;                          // 0x78
    char _unk0x80[0x8];
    int n88;                            // 0x88
};
struct Object_140B75A80_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B75A80_4
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001403EA500(D2AssertSite*, const char*);   // 0x00000001403EA500
// iblis: differs the variables are handed on by their address
void sub_0000000140B3EEC0(unsigned char, Object_140B3EEC0_1*, void*);   // 0x0000000140B3EEC0
void sub_0000000140B81D10(Object_140B81D10*, void*, int);   // 0x0000000140B81D10
void sub_0000000140B82D20(Object_140B82D20_1*, void*, Object_140B82D20*, int);   // 0x0000000140B82D20

// 0x0000000140B75A80
void sub_0000000140B75A80(unsigned char nArg1, Object_140B75A80* pArg2)
{
    if (!pArg2->p158)
    {
        sub_0000000140B3EEC0(nArg1, (Object_140B3EEC0_1*)(&pArg2->p158), &pArg2->n04);
        int nLocal1 = pArg2->p158->n14 + 1;
        int nLocal2 = pArg2->p158->n18 + 1;
        int aLocal4[] = { 0, 0, nLocal1, nLocal2 };
        int nLocal3 = 0;
#line 834 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
        BC_VERIFY_WITH(pArg2->p158->n88, "ptTileSub->ptFile->nClusters", "\"Substitution File was not saved with substitution groups\"", sub_00000001403EA500, "Substitution File was not saved with substitution groups");
        nLocal3 = 0;
        for (; nLocal3 < pArg2->p158->n1C; ++nLocal3)
        {
            sub_0000000140B82D20((Object_140B82D20_1*)(&((Object_140B75A80_2*)(&pArg2->a200[nLocal3]))->n00), (void*)pArg2->p158->a48[nLocal3], (Object_140B82D20*)aLocal4, nLocal1);
            sub_0000000140B82D20((Object_140B82D20_1*)(&((Object_140B75A80_4*)(&pArg2->a160[nLocal3]))->n00), (void*)pArg2->p158->a28[nLocal3], (Object_140B82D20*)aLocal4, nLocal1);
        }
        nLocal3 = 1;
        for (; nLocal3 < pArg2->p158->n1C; ++nLocal3)
        {
            sub_0000000140B81D10((Object_140B81D10*)(&pArg2->a200[nLocal3]), (void*)(long long)(nLocal3 << 18), 0);
        }
        if (pArg2->p158->n20)
        {
            sub_0000000140B82D20((Object_140B82D20_1*)(&pArg2->n2A0), (void*)pArg2->p158->a68[0], (Object_140B82D20*)aLocal4, nLocal1);
        }
        if (pArg2->p158->p78)
        {
            sub_0000000140B82D20((Object_140B82D20_1*)(&pArg2->n2C8), pArg2->p158->p78, (Object_140B82D20*)aLocal4, nLocal1);
        }
    }
}
