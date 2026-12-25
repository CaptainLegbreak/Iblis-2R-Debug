// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014040C380(D2AssertSite*, const char*, ...);   // 0x000000014040C380
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014040C380(&site, message); }() && (__debugbreak(), 0))))

struct Object_143E928B0;
struct Object_143E928B0_1;
struct Object_143E928B0_2;
struct Object_143E928B0_3;
struct Object_143E928B0_4;
struct Object_143E928B0_5;
struct Object_143E94910_1;
struct Object_143E94CC0;
struct Object_143E978F0;
struct Object_143E978F0_2;
struct Object_143EACD00;
struct Object_143E928B0_5
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_143E928B0_4
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    Object_143E94910_1* p30;                // 0x30
};
struct Object_143E928B0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    unsigned int n14;                       // 0x14
};
struct Object_143E928B0_2
{
    void* _unk0x00[2];
};
struct Object_143E928B0_1
{
    char ac00[1];                           // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[33];
};
struct Object_143E928B0
{
    char _unk0x00[0x110];
};
struct Object_143EACD00
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x18];
    void* p30;                              // 0x30
    char _unk0x38[0x8];
    void* p40;                              // 0x40
    char _unk0x48[0x8];
    void* p50;                              // 0x50
    int n58;                                // 0x58
};
struct Object_143E978F0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x4];
    unsigned char n25;                      // 0x25
    char _unk0x26[0x8A];
    unsigned char nB0;                      // 0xB0
};

extern char g_000000014B7AF1F0[];   // 0x000000014B7AF1F0
extern char g_000000014B7FF310[];   // 0x000000014B7FF310
extern int g_000000014B82C01C;   // 0x000000014B82C01C
int sub_0000000140547660(void*);   // 0x0000000140547660
bool sub_00000001416CE2C0(void*, void*);   // 0x00000001416CE2C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000143E94910(Object_143E94CC0*, Object_143E94910_1*);   // 0x0000000143E94910
int sub_0000000143E95360(void*, void*, void*, void*);   // 0x0000000143E95360
void sub_0000000143E970F0(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000143E970F0
unsigned long long sub_0000000143E978F0(Object_143E978F0_2*, Object_143E978F0*);   // 0x0000000143E978F0
// iblis: differs eight bytes of the result are used here
void sub_0000000143E979F0(void*);   // 0x0000000143E979F0
void sub_0000000143E97B70(void*, void*, void*);   // 0x0000000143E97B70
int sub_0000000143E97ED0(void*, void*, int, int, void*, unsigned char);   // 0x0000000143E97ED0
void sub_0000000143E98480(void*, int, unsigned int, void*, void*, void*, void*, int);   // 0x0000000143E98480
bool sub_0000000143E9B780(void*, void*);   // 0x0000000143E9B780
bool sub_0000000143E9B840(void*, void*);   // 0x0000000143E9B840
void sub_0000000143E9F650(void*);   // 0x0000000143E9F650
bool sub_0000000143EA01D0(void*);   // 0x0000000143EA01D0
void* sub_0000000143EA0290(void*);   // 0x0000000143EA0290
void* sub_0000000143EA56C0(void*);   // 0x0000000143EA56C0
void* sub_0000000143EA5700(void*);   // 0x0000000143EA5700
int sub_0000000143EABC90(unsigned int, int, int, int);   // 0x0000000143EABC90
void* sub_0000000143EACD00(Object_143EACD00*);   // 0x0000000143EACD00
void* sub_0000000143EAF300(void*, void*, void*, void*, void*);   // 0x0000000143EAF300

// 0x0000000143E928B0
int sub_0000000143E928B0(Object_143EACD00* pArg1, int nArg2, int nArg3)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"ptCelContext", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x591), 0));
    if (!pArg1)
        return 0;
    pArg1->p50 = nullptr;
    if (pArg1->p40)
    {
        pArg1->p50 = sub_0000000143EACD00(pArg1);
        sub_0000000143E979F0(pArg1);
        return 1;
    }
    Object_143E928B0 tLocal1;
    Object_143E928B0_1 tLocal2;
    Object_143E928B0_2 tLocal3;
    sub_0000000143E970F0(&tLocal3, pArg1, &tLocal2, (void*)(unsigned long long)(unsigned int)sub_0000000140547660(&tLocal2), &tLocal1, nArg2 != 0 ? true : false);
    if (sub_0000000143E9B840(&tLocal3, nullptr))
    {
        int nLocal4 = nArg2;
        sub_0000000143E9F650(&tLocal3);
        return nLocal4;
    }
    Object_143E928B0_3* pLocal5 = (Object_143E928B0_3*)sub_0000000143EA5700(&tLocal3);
    unsigned int nLocal6 = 0;
    unsigned int nLocal7 = 0;
    Object_143E928B0_4* pLocal8 = (Object_143E928B0_4*)sub_0000000143EAF300(g_000000014B7FF310, pArg1, &nLocal6, &nLocal7, pLocal5);
    int nLocal9 = 1;
    int nLocal10 = 0;
    if (nLocal7 > 1 && nLocal6 > 0)
    {
        if (pLocal8)
        {
            Object_143E928B0_5* pLocal11 = (Object_143E928B0_5*)sub_0000000143EA56C0(&pLocal8->n20);
            void* pLocal12 = &pLocal11->nB0;
            (void)(sub_0000000143EA01D0(pLocal12) || (_wassert((wchar_t const*)L"data", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x5BE), 0));
            if (!sub_0000000143EA01D0(pLocal12))
            {
                int nLocal13 = 0;
                sub_0000000143E9F650(&tLocal3);
                return nLocal13;
            }
            nLocal10 = sub_00000001416CE2C0(sub_0000000143EA0290(pLocal12), nullptr);
        }
        if (nLocal10 == 0 && !(pLocal5->n00 & 1))
        {
            int nLocal14 = pArg1->n58 * pLocal5->n14 / 64;
            nLocal14 = sub_0000000143EABC90(nLocal14, pLocal5->n14, nLocal7, pArg1->n08 & 4);
            pArg1->n58 = pLocal5->n14 > 1 ? (unsigned int)(nLocal14 * 64) / pLocal5->n14 : 1;
            pLocal8 = (Object_143E928B0_4*)sub_0000000143EAF300(g_000000014B7FF310, pArg1, &nLocal6, &nLocal7, pLocal5);
            (void)(nLocal6 == 0 || (_wassert((wchar_t const*)L"dwDirBlock == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x5CC), 0));
        }
    }
    if (pLocal8)
    {
        Object_143E978F0* ptGfxNode = (Object_143E978F0*)sub_0000000143EA56C0(&pLocal8->n20);
        if (!ptGfxNode)
        {
#line 1495 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
            D2_ASSERT_MESSAGE(ptGfxNode, "sprite cache gone bad.");
            int nLocal15 = 0;
            sub_0000000143E9F650(&tLocal3);
            return nLocal15;
        }
        if (ptGfxNode->n20 & 1)
        {
            int nLocal16 = 0;
            sub_0000000143E9F650(&tLocal3);
            return nLocal16;
        }
        (void)(sub_0000000143EA01D0(&ptGfxNode->nB0) || (_wassert((wchar_t const*)L"ptGfxNode->tGfxBlock.data", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x5E1), 0));
        if (!sub_0000000143EA01D0(&ptGfxNode->nB0))
        {
            int nLocal17 = 0;
            sub_0000000143E9F650(&tLocal3);
            return nLocal17;
        }
        if (nArg2 != 0)
        {
            void* pLocal18;
            if (sub_0000000143E9B780((pLocal18 = &ptGfxNode->nB0, sub_0000000143EA0290(pLocal18)), nullptr))
            {
                int nLocal19 = 0;
                sub_0000000143E9F650(&tLocal3);
                return nLocal19;
            }
            int nLocal20 = 1;
            sub_0000000143E9F650(&tLocal3);
            return nLocal20;
        }
        if (nArg2 == 0)
            sub_0000000143E94910((Object_143E94CC0*)g_000000014B7AF1F0, pLocal8->p30);
        if (!ptGfxNode->n25)
            sub_0000000143E97B70(&tLocal3, pArg1, ptGfxNode);
        pArg1->p50 = (void*)sub_0000000143E978F0((Object_143E978F0_2*)pArg1, ptGfxNode);
        if (!pArg1->p50)
        {
            if (g_000000014B82C01C == 0)
            {
                g_000000014B82C01C = 1;
                LogWrite((char const*)"SpriteCache", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x60A, (char const*)"Couldn't get cel handle in for:%s  TYPE:%d  CLASS:%d  MODE:%d  FILE:%s  LINE:%d", pArg1->p30, pArg1->n0C, pArg1->n10, pArg1->n14, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x60A);
            }
            int nLocal21 = 0;
            sub_0000000143E9F650(&tLocal3);
            return nLocal21;
        }
        if (nLocal10 == 0 && nLocal6 == 0 && nLocal7 > 1)
        {
            if (!tLocal2.ac00[0] && !sub_0000000143E95360(pArg1, &tLocal2, (void*)(unsigned long long)(unsigned int)sub_0000000140547660(&tLocal2), &tLocal1))
            {
                int nLocal22 = 0;
                sub_0000000143E9F650(&tLocal3);
                return nLocal22;
            }
            void* pLocal23 = (void*)(unsigned long long)(unsigned int)sub_0000000140547660(&tLocal2);
            unsigned int nLocal24 = nLocal7;
            unsigned int nLocal25 = nLocal6;
            sub_0000000143E98480(pArg1, nLocal25, nLocal24, &tLocal3, &tLocal1, &tLocal2, pLocal23, nArg3);
        }
    }
    else
    {
        if (nArg2 != 0)
        {
            int nLocal26 = 0;
            sub_0000000143E9F650(&tLocal3);
            return nLocal26;
        }
        if (!tLocal2.ac00[0] && !sub_0000000143E95360(pArg1, &tLocal2, (void*)(unsigned long long)(unsigned int)sub_0000000140547660(&tLocal2), &tLocal1))
        {
            int nLocal27 = 0;
            sub_0000000143E9F650(&tLocal3);
            return nLocal27;
        }
        nLocal9 = sub_0000000143E97ED0(pArg1, &tLocal3, nLocal6, nLocal7, &tLocal2, 0);
        if (nLocal9 != 0)
        {
            void* pLocal28 = (void*)(unsigned long long)(unsigned int)sub_0000000140547660(&tLocal2);
            unsigned int nLocal29 = nLocal7;
            unsigned int nLocal30 = nLocal6;
            sub_0000000143E98480(pArg1, nLocal30, nLocal29, &tLocal3, &tLocal1, &tLocal2, pLocal28, nArg3);
        }
    }
    int nLocal31 = nLocal9;
    sub_0000000143E9F650(&tLocal3);
    return nLocal31;
}
