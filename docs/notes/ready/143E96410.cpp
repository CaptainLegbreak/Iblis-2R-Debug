#include "D2Assert.h"
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.


struct Buffer;
struct Object_143E94DD0;
struct Object_143E95360;
struct Object_143E9C000;
struct Object_143E9D270;
struct Object_143E9D9C0;
struct Object_143EA0570;
struct Object_143EA72B0;
struct Streamer;
struct Object_143E96410;
struct Object_143E96410_1;
struct Object_143E96410_2;
struct Object_143E96410_3;
struct Object_143E96410_4;
struct Object_143E96410_5;
struct Object_143E96410_6;
struct Object_143E96410_7;
struct Object_143E96410_8;
struct Object_143E96410_9;
struct Object_143E96410_10;
struct Object_143E96410_11;
struct Object_143E96410_12;
struct Object_143E96410_13;
struct Object_143E96410_14;
struct Object_143E96410_15;
struct Object_143E96410_16;
struct Object_143E96410_17;
struct Object_143E96410
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    char _unk0x10[0x48];
    int n58;                            // 0x58
};
struct Object_143E96410_1
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3];
    int a1C[1];
};
struct Object_143E96410_2
{
    // The original loads this offset into a register on its own before it computes the other one's address. Tried first: the plain member,
    // a pointer, a reference, casts, other index types and both language standards (192 ways); volatile is a stand-in for whatever the header does.
    volatile int n00;                   // 0x00
};
struct Object_143E96410_3
{
    long long _unk0x00[34];
};
struct Object_143E96410_4
{
    long long _unk0x00[34];
};
struct Object_143E96410_5
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    unsigned char n21;                  // 0x21
    unsigned char n22;                  // 0x22
    unsigned char n23;                  // 0x23
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3];
    int a28[34];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x17];
    unsigned char nC8;                  // 0xC8
};
struct Object_143E96410_6
{
    long long _unk0x00[34];
};
struct Object_143E96410_7
{
    int n00;                            // 0x00
};
struct Object_143E96410_8
{
    unsigned char n00;                  // 0x00
};
struct Object_143E96410_9
{
    void* _unk0x00[2];
};
struct Object_143E96410_10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_143E96410_11
{
    void* _unk0x00[8];
};
struct Object_143E96410_12
{
    void* _unk0x00[24];
};
struct Object_143E96410_13
{
    void* _unk0x00[2];
};
struct Object_143E96410_14
{
    void* _unk0x00[9];
};
struct Object_143E96410_15
{
    void* _unk0x00[23];
    unsigned char nB8;                  // 0xB8
    unsigned char _unk0xB9;
    unsigned short _unk0xBA;
    int _unk0xBC;
    unsigned char nC0;                  // 0xC0
    unsigned char _unk0xC1;
    unsigned short _unk0xC2;
    int _unk0xC4;
    void* _unk0xC8[13];
};
struct Object_143E96410_16
{
    void* _unk0x00[32];
};
struct Object_143E96410_17
{
    void* _unk0x00[3];
};

struct Future_140356950
{
    ~Future_140356950();   // 0x0000000140356950
    void* _unk0x00[1];
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
extern char g_000000014B7FF2B0[];   // 0x000000014B7FF2B0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_000000014037EC90(void*, void*);   // 0x000000014037EC90
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
int sub_0000000140547660(void*);   // 0x0000000140547660
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
void sub_000000014142FFB0(void*);   // 0x000000014142FFB0
void sub_0000000141430240(void*);   // 0x0000000141430240
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
void* sub_0000000141A00380();   // 0x0000000141A00380
void LogWrite(void*, int, void*, int, char const*, ...);   // 0x00000001437D6450
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int D2CMPSpriteBuildName(Object_143E94DD0*, void*);   // 0x0000000143E94DD0
int D2CMPSpriteBuildPath(Object_143E95360*, void*, void*, void*);   // 0x0000000143E95360
void sub_0000000143E9B2F0(void*, void*, unsigned char);   // 0x0000000143E9B2F0
void sub_0000000143E9B6A0(void*, void*);   // 0x0000000143E9B6A0
bool sub_0000000143E9B7F0(void*, void*);   // 0x0000000143E9B7F0
void* sub_0000000143E9C000(Object_143E9C000*, void*, void*, int, unsigned char);   // 0x0000000143E9C000
void* sub_0000000143E9C530(void*);   // 0x0000000143E9C530
void* sub_0000000143E9D270(Object_143E9D270*, void*, void*, void*, int*, int*, int*, int*);   // 0x0000000143E9D270
void* sub_0000000143E9D500(void*, void*, void*);   // 0x0000000143E9D500
void* sub_0000000143E9D9C0(Object_143E9D9C0*, void*, void*);   // 0x0000000143E9D9C0
void sub_0000000143E9EEC0(void*);   // 0x0000000143E9EEC0
void sub_0000000143E9EF10(void*);   // 0x0000000143E9EF10
void sub_0000000143E9EF90(void*);   // 0x0000000143E9EF90
void sub_0000000143E9F610(void*);   // 0x0000000143E9F610
void sub_0000000143E9F8D0(void*, void*);   // 0x0000000143E9F8D0
bool sub_0000000143EA01D0(void*);   // 0x0000000143EA01D0
bool sub_0000000143EA0250(void*);   // 0x0000000143EA0250
void* sub_0000000143EA0290(void*);   // 0x0000000143EA0290
void* sub_0000000143EA02B0(void*);   // 0x0000000143EA02B0
void* sub_0000000143EA02D0(void*);   // 0x0000000143EA02D0
void sub_0000000143EA0570(Object_143EA0570*, void*);   // 0x0000000143EA0570
void* sub_0000000143EA5700(void*);   // 0x0000000143EA5700
bool sub_0000000143EA72B0(Object_143EA72B0*, void*, void*);   // 0x0000000143EA72B0
int sub_0000000143EABB50(unsigned int, int);   // 0x0000000143EABB50

// 0x0000000143E96410
int sub_0000000143E96410(void* pArg1, Object_143E96410* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, unsigned char nArg7)
{
#line 703 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
    if (!BC_VERIFY_VALUE(pArg2, "ptCelContext") || !BC_VERIFY_VALUE(sub_0000000143EA0250(pArg1), "ptGfxNode") || !BC_VERIFY_VALUE(pArg2, "ptCelContext"))
    {
        return 0;
    }
    int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    if ((pArg2->n0C == 6 && pArg2->n08 & 2) || pArg2->n0C == 3)
    {
#line 714 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
        if (!BC_VERIFY_VALUE(*(int*)&pArg5 == 1, "dwBlockSize == 1"))
        {
            return 0;
        }
        int nLocal3 = ((Object_143E96410_1*)sub_0000000143EA02B0(pArg3))->n14;
        unsigned int nLocal4 = pArg2->n58;
        nLocal1 = sub_0000000143EABB50(nLocal4, nLocal3);
        nLocal2 = nLocal1 + 1;
    }
    else
    {
        if (pArg2->n0C == 2)
        {
            nLocal1 = 0;
            nLocal2 = 1;
        }
        else
        {
            if (pArg2->n0C == 4)
            {
                nLocal1 = pArg2->n58;
                nLocal2 = nLocal1 + 1;
            }
            else
            {
                if (pArg2->n0C == 1 && *(int*)&pArg5 == 1)
                {
                    int nLocal5 = ((Object_143E96410_1*)sub_0000000143EA02B0(pArg3))->n14;
                    unsigned int nLocal6 = pArg2->n58;
                    nLocal1 = sub_0000000143EABB50(nLocal6, nLocal5);
                }
                else
                {
                    nLocal1 = nArg4 * *(int*)&pArg5;
                }
                nLocal2 = nLocal1 + *(int*)&pArg5;
            }
        }
    }
    char* pOffsets = (char*)((Object_143E96410_1*)sub_0000000143EA02B0(pArg3))->a1C;
    unsigned long long nLocal7 = (unsigned long long)(unsigned int)nLocal1 << 2;
    unsigned long long nLocal8 = nLocal2;
    int nLocal9 = ((Object_143E96410_1*)sub_0000000143EA02B0(pArg3))->a1C[nLocal8] - ((Object_143E96410_2*)(pOffsets + nLocal7))->n00;
#line 749 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
    if (!BC_VERIFY_VALUE(nLocal9, "dwSize"))
    {
        Object_143E96410_3 tLocal10;
        D2CMPSpriteBuildName((Object_143E94DD0*)pArg2, &tLocal10);
        Object_143E96410_4 tLocal11;
        D2CMPSpriteBuildPath((Object_143E95360*)pArg2, &tLocal11, (void*)(unsigned long long)(unsigned int)sub_0000000140547660(&tLocal11), &tLocal10);
        LogWrite((void*)"sValidateSynchLoadDirectionBlock", 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 758, "There are differences between the CEL Data and the Cel File: %s", &tLocal11);
        return 0;
    }
#line 762 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
    if (!BC_VERIFY_VALUE(sub_0000000143E9B7F0(&((Object_143E96410_5*)sub_0000000143EA02D0(pArg1))->nB0, 0), "ptGfxNode->tGfxBlock.data == nullptr"))
    {
        return 0;
    }
    Object_143E96410_6 tLocal12;
    D2CMPSpriteBuildName((Object_143E94DD0*)pArg2, &tLocal12);
    sub_000000014037EC90(&((Object_143E96410_5*)sub_0000000143EA02D0(pArg1))->nC8, &tLocal12);
    ((Object_143E96410_5*)sub_0000000143EA02D0(pArg1))->n21 = *(unsigned char*)&pArg5;
    unsigned char nLocal13 = (unsigned char)(nArg4 * *(int*)&pArg5);
    ((Object_143E96410_5*)sub_0000000143EA02D0(pArg1))->n22 = nLocal13;
    unsigned char nLocal14 = ((Object_143E96410_1*)sub_0000000143EA02B0(pArg3))->n18;
    ((Object_143E96410_5*)sub_0000000143EA02D0(pArg1))->n24 = nLocal14;
    unsigned char nLocal15 = (unsigned char)(((Object_143E96410_1*)sub_0000000143EA02B0(pArg3))->n14 + 1);
    ((Object_143E96410_5*)sub_0000000143EA02D0(pArg1))->n23 = nLocal15;
    auto pOffsets2 = (char*)((Object_143E96410_1*)sub_0000000143EA02B0(pArg3))->a1C;
    unsigned long long nLocal16 = (unsigned long long)(unsigned int)nLocal1 << 2;
    int nLocal17 = ((Object_143E96410_7*)(pOffsets2 + nLocal16))->n00;
    unsigned int nLocal18 = nLocal1;
    for (; nLocal18 <= nLocal2; ++nLocal18)
    {
        nLocal18 < 33 || (_wassert(L"i < MAX_DIROFFSETS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 781), 0);
        int nLocal19 = ((Object_143E96410_1*)sub_0000000143EA02B0(pArg3))->a1C[nLocal18] - nLocal17;
        ((Object_143E96410_5*)sub_0000000143EA02D0(pArg1))->a28[nLocal18] = nLocal19;
        ((Object_143E96410_5*)sub_0000000143EA02D0(pArg1))->a28[nLocal18] >= 0 || (_wassert(L"ptGfxNode->tGfxBlock.nOffsets[i] >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 783), 0);
    }
    Object_143E96410_8 tLocal21 = {};
    unsigned char nLocal20 = tLocal21.n00;
    void* pLocal22 = sub_0000000143E9C530(sub_0000000141A00380());
    Object_143E96410_9 tLocal23;
    sub_0000000143E9B2F0(&tLocal23, pLocal22, nLocal20);
    void* pLocal24 = sub_0000000143EA5700(pArg3);
    ((Object_143E96410_10*)sub_0000000143EA0290(&tLocal23))->p08 = pLocal24;
    void* pLocal25 = &((Object_143E96410_5*)sub_0000000143EA02D0(pArg1))->n20;
    ((Object_143E96410_10*)sub_0000000143EA0290(&tLocal23))->p10 = pLocal25;
    sub_0000000143E9F8D0(&((Object_143E96410_5*)sub_0000000143EA02D0(pArg1))->nB0, &tLocal23);
#line 791 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
    D2_ASSERT_TEXT(sub_0000000143EA01D0(&((Object_143E96410_5*)sub_0000000143EA02D0(pArg1))->nB0), "ptGfxNode->tGfxBlock.data");
    Object_143E96410_11 tLocal26;
    sub_0000000143E9D270((Object_143E9D270*)(&tLocal26), pArg1, &tLocal23, pArg3, &nLocal9, &nArg4, (int*)(&pArg5), &nLocal1);
    unsigned char nLocal28;
    Object_143E96410_12 tLocal27;
    sub_0000000140354F20(&tLocal27, pArg6, Allocator_143E5C680(&nLocal28));
    Object_143E96410_13 tLocal29;
    sub_000000014142FFB0(&tLocal29);
    if (sub_0000000143EA72B0((Object_143EA72B0*)g_000000014B7FF2B0, &tLocal27, &tLocal29))
    {
        if (nArg7)
        {
            void* pLocal30 = sub_0000000141974FF0();
            Object_143E96410_14 tLocal32;
            void* pLocal31 = sub_0000000143E9D9C0((Object_143E9D9C0*)(&tLocal32), &tLocal26, &tLocal29);
            void* pLocal33;
            sub_0000000143E9C000((Object_143E9C000*)pLocal30, &pLocal33, pLocal31, 0, 1);
            ((Future_140356950*)(&pLocal33))->Future_140356950::~Future_140356950();
            sub_0000000143E9EF90(&tLocal32);
        }
        else
        {
            sub_0000000143EA0570((Object_143EA0570*)(&tLocal26), &tLocal29);
        }
    }
    else
    {
        Object_143E96410_15 tLocal34;
        sub_0000000140B45650(&tLocal34, &tLocal27);
        tLocal34.nB8 = sub_0000000140FFCA80() ? (unsigned char)100 : (unsigned char)0;
        Object_143E96410_16 tLocal35;
        sub_0000000143E9B6A0(&tLocal34.nC0, sub_0000000143E9D500(&tLocal35, &tLocal27, &tLocal26));
        sub_0000000143E9EF10(&tLocal35);
        int nLocal36 = nArg7 != 0;
        void* pLocal37 = sub_00000001419855E0();
        Object_143E96410_17 tLocal38;
        sub_0000000141985900((Streamer*)pLocal37, &tLocal38, &tLocal34, nLocal36);
        ReleaseBuffer(*(Buffer*)(&tLocal38));
        ((Object_141321170_1404270D0*)(&tLocal34))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    }
    int nLocal39 = nLocal9;
    sub_0000000141430240(&tLocal29);
    FreeBuffer(*(Buffer*)(&tLocal27));
    sub_0000000143E9EEC0(&tLocal26);
    sub_0000000143E9F610(&tLocal23);
    return nLocal39;
}
