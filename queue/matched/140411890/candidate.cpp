// iblis: std:c++17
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

struct Buffer;
struct D2AssertSite;
struct D2DrlgActStrc;
struct Element_1403C02D0;
struct Object_14040DD50;
struct Object_140413190;
struct Object_140415F50_4;
struct Object_140416E80_1;
struct Object_140417200_3;
struct Object_14041E4B0;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E610;
struct Object_140420350;
struct Object_14050B300;
struct Object_14050BD80;
struct Object_14090BA80;
struct UNIT;
struct Object_141002300;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B7510;
struct ROOM;
struct Object_140411890;
struct Object_140411890;
struct Object_140411890_2;
struct Object_140411890_3;
struct Object_140411890_4;
struct Object_140411890_5;
struct Object_140411890_6;
struct Object_140411890_7;
struct Object_140411890_8;
struct Object_140411890_9;
struct Object_140411890_10;
struct Object_140411890_11;
struct Object_140411890_12;
struct Object_140411890_13;
struct Object_140411890_14;
struct Object_140411890
{
    void* _unk0x00[2];
};
struct Object_140411890_2
{
    void* p00;                          // 0x00
};
struct Object_140411890_3
{
    Object_140411890_3() = default; Object_140411890_3(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10, _unk0x14, _unk0x18, _unk0x1C, _unk0x20, _unk0x24, _unk0x28, _unk0x2C, _unk0x30, _unk0x34, _unk0x38;
};
struct Object_140411890_4
{
    float f00;                          // 0x00
};
struct Object_140411890_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
};
struct Object_140411890_6
{
    void* _unk0x00[2];
};
struct Object_140411890_7
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140411890_8
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_140411890_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140411890_10
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_140411890_11
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
};
struct Object_140411890_12
{
    long long _unk0x00[6];
};
struct Object_140411890_13
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x94];
};
struct Object_140411890_14
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
};

struct Vector_1403C02D0
{
    Element_1403C02D0& operator[](unsigned long long);   // 0x00000001403C02D0
    void* _unk0x00[1];
};
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern char g_0000000149D3B338[];   // 0x0000000149D3B338
extern char g_0000000149D3B350[];   // 0x0000000149D3B350
// iblis: differs the types here are placeholders, and the code is the same
extern int* g_0000000149D3D4B8;   // 0x0000000149D3D4B8
extern int g_0000000149D3D4E8;   // 0x0000000149D3D4E8
extern unsigned int g_0000000149D3D4F8;   // 0x0000000149D3D4F8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014040DD50(Object_14040DD50*);   // 0x000000014040DD50
void* sub_0000000140413190(Object_140413190*, void*, void*, float);   // 0x0000000140413190
void sub_0000000140415F50(int, void*, Object_140415F50_4*, void*);   // 0x0000000140415F50
void sub_0000000140416E80(UNIT*, Object_140416E80_1*);   // 0x0000000140416E80
void sub_0000000140417200(void*, Object_140417200_3*);   // 0x0000000140417200
int sub_0000000140417400();   // 0x0000000140417400
bool sub_0000000140419BF0(D2AssertSite*, const char*);   // 0x0000000140419BF0
// iblis: differs the variables are handed on by their address
void sub_000000014041BDC0(void*, void*, void*);   // 0x000000014041BDC0
void* sub_000000014041CBE0(void*, void*);   // 0x000000014041CBE0
int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
void* sub_000000014041FFE0(void*);   // 0x000000014041FFE0
void* sub_0000000140420060(void*);   // 0x0000000140420060
void* sub_0000000140420080(void*);   // 0x0000000140420080
void sub_0000000140420130(void*);   // 0x0000000140420130
bool sub_0000000140420350(Object_140420350*);   // 0x0000000140420350
bool sub_0000000140420390(void*);   // 0x0000000140420390
void* sub_00000001404203D0(void*);   // 0x00000001404203D0
void* sub_0000000140420490(void*);   // 0x0000000140420490
float sub_0000000140420FB0(float);   // 0x0000000140420FB0
void* sub_0000000140420FF0(void*);   // 0x0000000140420FF0
void* sub_000000014050AED0(void*);   // 0x000000014050AED0
unsigned short sub_000000014050B300(Object_14050B300*);   // 0x000000014050B300
int sub_000000014050BD80(Object_14050BD80*);   // 0x000000014050BD80
void DUNGEON_GetAdjacentRoomsListFromRoom(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int PrismGetFrameCount();   // 0x0000000140FFEE10
void sub_0000000141002300(Object_141002300*, unsigned char);   // 0x0000000141002300
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
void sub_00000001414186F0(void*);   // 0x00000001414186F0
void sub_00000001414187F0();   // 0x00000001414187F0
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001415B6B30(Object_1415B6B30*, Object_1415B6B30_1*, Object_1415B7510*, float);   // 0x00000001415B6B30
void sub_00000001416D2530(void*, int, int, int, int, int, int);   // 0x00000001416D2530
int sub_00000001416D2C70(void*);   // 0x00000001416D2C70
int sub_00000001416EAAB0(float, int);   // 0x00000001416EAAB0

// 0x0000000140411890
void sub_0000000140411890(void* pArg1, Object_140411890_2* pArg2, Object_140411890_4* pArg3)
{
    void* pLocal2;
    void* pLocal1;
    if (!gpGlobal_007A0634 || !g_0000000149D3D4B8 || (pLocal1 = sub_000000014039CEC0(sub_0000000140367E00()), !pLocal1) || (pLocal2 = UnitGetRoom((UNIT*)pLocal1), !pLocal2))
    {
        return;
    }
    Object_140411890 tLocal3;
    tLocal3 = *(Object_140411890*)pArg1;
    Object_140411890_3 tLocal4;
    sub_0000000140413190((Object_140413190*)(&tLocal4), &tLocal3, pArg2->p00, pArg3->f00);
    sub_00000001414186F0(pArg1);
    sub_0000000140420130(g_0000000149D3B338);
    g_0000000149D3D4F8 = 0xFFFFFFFF;
    sub_0000000140415F50(0, &((Object_140411890_5*)g_0000000149D3D4B8)->n08, (Object_140415F50_4*)(&tLocal4), pArg3);
    sub_0000000140415F50(0, &((Object_140411890_5*)g_0000000149D3D4B8)->n30, (Object_140415F50_4*)(&tLocal4), pArg3);
    sub_0000000140415F50(0, &((Object_140411890_5*)g_0000000149D3D4B8)->n58, (Object_140415F50_4*)(&tLocal4), pArg3);
    switch (((Object_140411890_5*)g_0000000149D3D4B8)->n04)
    {
    case 1:
    case 2:
    case 3:
        sub_0000000140415F50(((Object_140411890_5*)g_0000000149D3D4B8)->n04, &((Object_140411890_5*)g_0000000149D3D4B8)->n80, (Object_140415F50_4*)(&tLocal4), pArg3);
        break;
    default:
        if (!sub_0000000140420350((Object_140420350*)(&((Object_140411890_5*)g_0000000149D3D4B8)->n80)))
        {
            int nLocal5 = sub_0000000140417400();
#line 2398 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
            if (BC_VERIFY_VALUE_WITH(nLocal5, "tilesetId != AutoMapTilesetId::Default", "\"The current layer somehow has custom tiles but no custom tileset\"", sub_0000000140419BF0, "The current layer somehow has custom tiles but no custom tileset"))
            {
                sub_0000000140415F50(nLocal5, &((Object_140411890_5*)g_0000000149D3D4B8)->n80, (Object_140415F50_4*)(&tLocal4), pArg3);
            }
        }
    }
    void* pLocal6;
    int nLocal7;
    DUNGEON_GetAdjacentRoomsListFromRoom((Object_14090BA80*)pLocal2, &pLocal6, &nLocal7);
    Object_140411890_6 tLocal8;
    sub_000000014041BDC0(&tLocal8, pLocal6, (void*)(unsigned long long)(unsigned int)nLocal7);
    void* pLocal9 = &tLocal8;
    Object_140411890_7* pLocal10 = (Object_140411890_7*)sub_000000014041FFE0(pLocal9);
    void* pLocal11 = sub_00000001404203D0(pLocal9);
    for (; pLocal10 != pLocal11; pLocal10 = (Object_140411890_7*)(&pLocal10->n08))
    {
        void* pLocal12 = pLocal10->p00;
        void* pLocal13 = sub_000000014090E170(pLocal12);
        for (; pLocal13; pLocal13 = sub_00000001409F4150((UNIT*)pLocal13))
        {
            sub_0000000140416E80((UNIT*)pLocal13, (Object_140416E80_1*)(&tLocal4));
        }
    }
    void* pLocal14;
    unsigned short nLocal15;
    if (g_0000000149D3D4E8 && (pLocal14 = sub_000000014050AED0(0), nLocal15 = sub_000000014050B300((Object_14050B300*)pLocal14), nLocal15 != 0xFFFF))
    {
        void* pLocal16 = sub_000000014050AED0(pLocal14);
        for (; pLocal16; pLocal16 = sub_000000014050AED0(pLocal16))
        {
            if (nLocal15 == sub_000000014050B300((Object_14050B300*)pLocal16) && !sub_000000014039C750(sub_000000014050BD80((Object_14050BD80*)pLocal16), 0))
            {
                sub_0000000140417200(pLocal16, (Object_140417200_3*)(&tLocal4));
            }
        }
    }
    sub_00000001414187F0();
    if (!sub_0000000140420390(g_0000000149D3B338))
    {
        float fLocal17 = (float)(unsigned int)PrismGetFrameCount() / 25.0f * 2.0f;
        int nLocal18 = (int)fLocal17;
        float fLocal19 = (sub_0000000140420FB0(fLocal17 * 2.0f * 3.14159274f) + 1.0f) / 2.0f;
        int nLocal20 = (int)((unsigned long long)(long long)(nLocal18 / 2) % (unsigned long long)sub_0000000140420FF0(g_0000000149D3B338));
        int nLocal21 = sub_00000001416D2C70(0);
        int nLocal22 = 0;
        void* pLocal23 = g_0000000149D3B338;
        Object_140411890_8* pLocal24 = (Object_140411890_8*)sub_0000000140420060(pLocal23);
        void* pLocal25 = sub_0000000140420490(pLocal23);
        for (; pLocal24 != pLocal25; pLocal24 = (Object_140411890_8*)(&pLocal24->n28))
        {
            Object_140411890_10* pLocal26 = (Object_140411890_10*)pLocal24;
            bool nLocal27 = nLocal22 == nLocal20;
            Object_140411890_9 tLocal28;
            tLocal28.n00 = pLocal26->n14;
            tLocal28.n04 = pLocal26->n18;
            tLocal28.n08 = sub_000000014041E610((Object_14041E610*)(&pLocal26->n14));
            tLocal28.n0C = sub_000000014041E4B0((Object_14041E4B0*)(&pLocal26->n14));
            if (nLocal27)
            {
                sub_0000000141002B60(tLocal28.n00, tLocal28.n04, tLocal28.n08, tLocal28.n0C, (unsigned char)(!(nLocal18 % 2) ? 0 : 255), sub_00000001416EAAB0(fLocal19, 0), 1);
            }
            sub_0000000141002300((Object_141002300*)(&tLocal28), (unsigned char)nLocal27);
            int nLocal29 = (int)(long long)((char*)sub_0000000140420FF0(g_0000000149D3B338) - (long long)nLocal22) * nLocal21;
            int nLocal30 = (int)((long long)((char*)pLocal26->p08 - (char*)sub_0000000140420080(&((Object_140411890_11*)g_0000000149D3B350)[pLocal26->n00].n30)) >> 4);
            void* pLocal31 = (Object_140411890_11*)g_0000000149D3B350 + pLocal26->n00;
            Object_140411890_12 tLocal32;
            D2Value1414FAA90Strc(&tLocal32, &((Vector_1403C02D0*)pLocal31)->operator[]((long long)nLocal30));
            sub_000000014033DA40(&tLocal32, GetRenderingToHD() ? (void*)"_%02d" : (void*)", frame %d", pLocal26->n10);
            int nLocal33;
            if (nLocal27)
            {
                nLocal33 = 0;
            }
            else
            {
                nLocal33 = 5;
            }
            int nLocal34 = pLocal26->n18 - nLocal29;
            int nLocal35 = pLocal26->n14;
            void* pLocal36 = c_str(&tLocal32);
            sub_00000001416D2530(pLocal36, nLocal35, nLocal34, 0, 2, nLocal33, 5);
            ++nLocal22;
            FreeBuffer(*(Buffer*)(&tLocal32));
        }
        Object_140411890_14* pLocal37 = (Object_140411890_14*)sub_000000014041CBE0(g_0000000149D3B338, (void*)(long long)nLocal20);
        Object_140411890_13 tLocal38;
        sub_000000014040DD50((Object_14040DD50*)(&tLocal38));
        tLocal38.n18 = pLocal37->n10;
        void* pLocal39 = pLocal37->p08;
        float fLocal40 = pArg3->f00;
        void* pLocal41 = &pLocal37->n14;
        void* pLocal43;
        void* pLocal42 = sub_000000014041E570((Object_14041E570_1*)pLocal41, (Object_14041E570*)(&pLocal43));
        sub_00000001415B6B30((Object_1415B6B30*)pLocal39, (Object_1415B6B30_1*)pLocal42, (Object_1415B7510*)(&tLocal38), fLocal40);
    }
}
