// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140603D90;
struct Object_140603D90_1;
struct Object_140603D90_2;
struct Object_140603D90_3;
struct Object_140603D90_4;
struct Object_140603D90_5;
struct Object_140604A30;
struct Object_140604A30_1;
struct Object_140605600;
struct Object_140605620;
struct Object_140605AE0;
struct Object_140606310;
struct Object_140606310_1;
struct Object_1406C4930_1;
struct Object_140603D90_5
{
    char _unk0x00[0xAF];
    unsigned char anAF[1];                  // 0xAF
};
struct Object_140603D90_4
{
    void* p00;                              // 0x00
    Object_140603D90_4* p08;                // 0x08
};
struct Object_140603D90_3
{
    char _unk0x00[0x9A];
    unsigned short n9A;                     // 0x9A
    char _unk0x9C[0x13];
    unsigned char anAF[1];                  // 0xAF
};
struct Object_140603D90_2
{
    void* _unk0x00[3];
};
struct Object_140603D90_1
{
    void* _unk0x00[3];
};
struct Object_140603D90
{
    void* _unk0x00[2];
};
struct Object_140606310_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
#pragma pack(push, 1)
struct Object_140605620
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x34];
    int n3C;                                // 0x3C
    char _unk0x40[0xA];
    int n4A;                                // 0x4A
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140606310
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x18];
    float f20;                              // 0x20
    int n24;                                // 0x24
    float f28;                              // 0x28
    Object_140603D90_4* p2C;                // 0x2C
    Object_1406C4930_1* p34;                // 0x34
    int n3C;                                // 0x3C
    unsigned int n40;                       // 0x40
    char _unk0x44[0x6];
    int n4A;                                // 0x4A
    char _unk0x4E[0x8];
    int n56;                                // 0x56
    int n5A;                                // 0x5A
    int n5E;                                // 0x5E
    unsigned int n62;                       // 0x62
    unsigned int n66;                       // 0x66
};
#pragma pack(pop)

extern char g_0000000145C4CB01[];   // 0x0000000145C4CB01
extern char g_0000000145C4CB02[];   // 0x0000000145C4CB02
extern char g_0000000145C4DFE0[];   // 0x0000000145C4DFE0
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_000000014996FB18;   // 0x000000014996FB18
extern int g_000000014996FB1C;   // 0x000000014996FB1C
extern int gfGameRunning;   // 0x0000000149D2BB08
extern char g_0000000149E81B58[];   // 0x0000000149E81B58
extern int g_0000000149E87500;   // 0x0000000149E87500
extern unsigned char g_0000000149E87506;   // 0x0000000149E87506
extern unsigned long long g_0000000149E87508;   // 0x0000000149E87508
extern int g_0000000149E87510;   // 0x0000000149E87510
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_0000000140368DA0();   // 0x0000000140368DA0
void* sub_00000001403BE340(void*, void*);   // 0x00000001403BE340
bool sub_0000000140421BE0(int);   // 0x0000000140421BE0
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
float sub_0000000140422130(int);   // 0x0000000140422130
bool sub_0000000140486760();   // 0x0000000140486760
void* sub_0000000140580060();   // 0x0000000140580060
void* sub_0000000140602C30();   // 0x0000000140602C30
int sub_0000000140604A30(Object_140604A30*, Object_140604A30_1*, int, int);   // 0x0000000140604A30
int sub_0000000140605600(Object_140605600*);   // 0x0000000140605600
int sub_0000000140605620(Object_140605620*);   // 0x0000000140605620
void sub_0000000140605660(int);   // 0x0000000140605660
int sub_00000001406059E0(void*);   // 0x00000001406059E0
void sub_0000000140605A40(void*);   // 0x0000000140605A40
void sub_0000000140605FC0(void*, int, int, void*);   // 0x0000000140605FC0
float sub_0000000140606210(void*, int);   // 0x0000000140606210
void sub_0000000140606310(Object_140606310*, Object_140606310_1*);   // 0x0000000140606310
bool sub_0000000140606410(Object_140605AE0*, void*, unsigned char);   // 0x0000000140606410
void* sub_000000014060AA60(void*, void*, void*, void*, void*, void*);   // 0x000000014060AA60
void* sub_000000014060B0C0(void*, void*);   // 0x000000014060B0C0
void sub_000000014060B1A0(void*, void*, void*);   // 0x000000014060B1A0
// iblis: differs its verified types are not declared in this unit
void* sub_000000014060BC50(void*);   // 0x000000014060BC50
void sub_000000014060C0A0(void*);   // 0x000000014060C0A0
void* sub_000000014060E560(void*);   // 0x000000014060E560
void sub_000000014060E5A0(void*);   // 0x000000014060E5A0
void* sub_000000014060E840(void*);   // 0x000000014060E840
void sub_000000014060EBC0(void*, void*);   // 0x000000014060EBC0
float sub_00000001406C07C0(float, float);   // 0x00000001406C07C0
void SoundChannelSetLocation(Object_1406C4930_1*, unsigned char);   // 0x00000001406C4930
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140603D90
void SoundInstHandling(unsigned int nArg1)
{
    Object_140603D90 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C4DFE0, 1);
    if (g_0000000149E87500 == 0)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    sub_0000000140605660(nArg1);
    Object_140603D90_1 tLocal2;
    sub_000000014060BC50(&tLocal2);
    if (g_0000000149E87510 != 0)
        sub_0000000140602C30();
    Object_140603D90_2 tLocal3;
    Object_140603D90_2* pLocal4 = &tLocal3;
    int nLocal5 = 1;
    int nLocal6 = 1;
    void* pLocal7 = sub_000000014060AA60(pLocal4, (void*)sub_0000000140604A30, g_0000000145C4CB01, g_0000000145C4CB02, &nLocal6, &nLocal5);
    void* pLocal8 = sub_000000014060E840(g_0000000149E81B58);
    void* pLocal9 = sub_000000014060E560(g_0000000149E81B58);
    sub_000000014060B1A0(pLocal9, pLocal8, pLocal7);
    void* pLocal10 = g_0000000149E81B58;
    Object_140605620** pLocal11 = (Object_140605620**)sub_000000014060E560(pLocal10);
    for (Object_140605620** pLocal12 = (Object_140605620**)sub_000000014060E840(pLocal10); pLocal11 != pLocal12; ++pLocal11)
    {
        Object_140605620* pLocal13 = *pLocal11;
        if (pLocal13->n4A == 0 || sub_0000000140605620(pLocal13))
            continue;
        if (pLocal13->n3C == 0)
            pLocal13->n3C = 2;
        if (pLocal13->n3C == 1)
            sub_00000001406059E0(pLocal13);
    }
    void* pLocal14 = g_0000000149E81B58;
    Object_140606310** pLocal15 = (Object_140606310**)sub_000000014060E560(pLocal14);
    for (Object_140606310** pLocal16 = (Object_140606310**)sub_000000014060E840(pLocal14); pLocal15 != pLocal16; ++pLocal15)
    {
        Object_140606310* pLocal17 = *pLocal15;
        Object_140603D90_3* pLocal18 = (Object_140603D90_3*)sub_0000000140421DC0(pLocal17->n04, nullptr, 0);
        int nLocal19 = 1;
        if (sub_0000000140421BE0(pLocal17->n04) && !sub_0000000142A47E70(sub_0000000140580060()) && !sub_0000000140486760())
            nLocal19 = 0;
        if (pLocal17->n3C == 2)
        {
            (void)(!pLocal17->p34 || (_wassert((wchar_t const*)L"!ptInst->hChannel", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp", 0x4FD), 0));
            if (!(pLocal18->anAF[1] & gdwBitMasks[4]) || pLocal18->n9A || pLocal17->n4A != 0)
                sub_000000014060EBC0(&tLocal2, &pLocal17);
            else
            {
                if (pLocal17->n56 != 0)
                {
                    pLocal17->n24 = pLocal17->n5E;
                    pLocal17->n56 = 0;
                }
                pLocal17->n3C = 0;
            }
            continue;
        }
        if (gfGameRunning != 0 && pLocal18->anAF[1] & gdwBitMasks[1] && pLocal17->p2C)
        {
            Object_140606310_1 tLocal20;
            tLocal20.f00 = 0.0f;
            tLocal20.f04 = 0.0f;
            tLocal20.f08 = 0.0f;
            Object_140606310_1 tLocal21;
            tLocal21.f00 = 0.0f;
            tLocal21.f04 = 0.0f;
            tLocal21.f08 = 0.0f;
            void* pLocal22 = nullptr;
            float fLocal23 = -1.0f;
            float fLocal24 = 0.0f;
            int nLocal25 = 0;
            for (Object_140603D90_4* pLocal26 = pLocal17->p2C; pLocal26; pLocal26 = pLocal26->p08)
            {
                void* pLocal27 = pLocal26->p00;
                (void)(pLocal27 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp", 0x520), 0));
                sub_0000000140605FC0(pLocal27, pLocal17->n04, 0, &tLocal20);
                float fLocal28 = sub_00000001406C07C0(tLocal20.f00, tLocal20.f04);
                if (!pLocal22 || fLocal23 > fLocal28)
                {
                    tLocal21 = tLocal20;
                    pLocal22 = pLocal27;
                    fLocal23 = fLocal28;
                }
                fLocal24 += sub_0000000140606210(pLocal27, pLocal17->n04);
                ++nLocal25;
            }
            sub_0000000140606310(pLocal17, &tLocal21);
            float fLocal29 = fLocal24 / (float)nLocal25;
            if (fLocal29 > pLocal17->f28)
            {
                float fLocal30 = pLocal17->f28 + 0.05f;
                float fLocal31 = *(float*)sub_000000014060B0C0(&fLocal30, &fLocal29);
                pLocal17->f28 = fLocal31;
            }
            else
            {
                float fLocal32 = pLocal17->f28 - 0.05f;
                float fLocal33 = *(float*)sub_00000001403BE340(&fLocal32, &fLocal29);
                pLocal17->f28 = fLocal33;
            }
        }
        if (sub_0000000140605600((Object_140605600*)pLocal17))
        {
            if (nArg1 > pLocal17->n66)
            {
                pLocal17->n24 = pLocal17->n5E;
                pLocal17->n56 = 0;
            }
            else if (nArg1 < pLocal17->n62)
                pLocal17->n24 = pLocal17->n5A;
            else
            {
                int nLocal34 = pLocal17->n66 - pLocal17->n62;
                int nLocal35 = nArg1 - pLocal17->n62;
                int nLocal36 = pLocal17->n5E - pLocal17->n5A;
                int nLocal37 = nLocal35 * nLocal36 / nLocal34;
                pLocal17->n24 = pLocal17->n5A + nLocal37;
            }
        }
        float fLocal38 = sub_0000000140422130(pLocal17->n04);
        float fLocal39 = fLocal38 * fLocal38;
        if (pLocal17->n3C == 0 && nArg1 >= pLocal17->n40 && (!g_0000000149E87506 || pLocal17->n24 != 0))
        {
            if (nLocal19 != 0 && fLocal39 >= pLocal17->f20)
            {
                if (!sub_0000000140606410((Object_140605AE0*)pLocal17, &tLocal2, 0))
                    continue;
                pLocal18 = (Object_140603D90_3*)sub_0000000140421DC0(pLocal17->n04, nullptr, 0);
            }
            if (!pLocal17->p34 && !(pLocal18->anAF[1] & gdwBitMasks[4]))
                sub_000000014060EBC0(&tLocal2, &pLocal17);
            else if (pLocal17->n56 == 0 && pLocal17->n24 == 0 && !g_0000000149E87506)
                sub_000000014060EBC0(&tLocal2, &pLocal17);
        }
        if (pLocal17->n3C == 1)
        {
            (void)(pLocal17->p34 || (_wassert((wchar_t const*)L"ptInst->hChannel", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp", 0x572), 0));
            if (pLocal18->n9A && nArg1 - pLocal17->n40 > pLocal18->n9A)
            {
                sub_00000001406059E0(pLocal17);
                continue;
            }
            if (nLocal19 == 0 || pLocal17->f20 > fLocal39)
            {
                sub_00000001406059E0(pLocal17);
                continue;
            }
            SoundChannelSetLocation(pLocal17->p34, 0);
        }
    }
    Object_140603D90_1* pLocal40 = &tLocal2;
    void** pLocal41 = (void**)sub_000000014060E560(pLocal40);
    for (void** pLocal42 = (void**)sub_000000014060E840(pLocal40); pLocal41 != pLocal42; ++pLocal41)
    {
        void* pLocal43 = *pLocal41;
        sub_0000000140605A40(pLocal43);
    }
    sub_000000014060E5A0(&tLocal2);
    int nLocal44 = sub_0000000140368DA0();
    int nLocal45 = 0;
    void* pLocal46 = g_0000000149E81B58;
    Object_140605620** pLocal47 = (Object_140605620**)sub_000000014060E560(pLocal46);
    for (Object_140605620** pLocal48 = (Object_140605620**)sub_000000014060E840(pLocal46); pLocal47 != pLocal48; ++pLocal47)
    {
        Object_140605620* pLocal49 = *pLocal47;
        if (((Object_140603D90_5*)sub_0000000140421DC0(pLocal49->n04, nullptr, 0))->anAF[1] & gdwBitMasks[2] && !sub_0000000140605620(pLocal49))
        {
            nLocal45 = 1;
            break;
        }
    }
    if ((unsigned long long)nArg1 > g_0000000149E87508)
    {
        if (nLocal44 != 0)
            g_000000014996FB18 = g_000000014996FB18 - 5 < 0 ? 0 : g_000000014996FB18 - 5;
        else
            g_000000014996FB18 = g_000000014996FB18 + 5 > 100 ? 100 : g_000000014996FB18 + 5;
        if (nLocal45 != 0)
            g_000000014996FB1C = g_000000014996FB1C - 2 < 70 ? 70 : g_000000014996FB1C - 2;
        else
            g_000000014996FB1C = g_000000014996FB1C + 2 > 100 ? 100 : g_000000014996FB1C + 2;
    }
    g_0000000149E87508 = nArg1;
    sub_000000014060C0A0(&tLocal2);
    sub_000000014033AAB0(&tLocal1);
}
