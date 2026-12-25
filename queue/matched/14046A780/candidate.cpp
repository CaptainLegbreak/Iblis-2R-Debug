// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14046A150;
struct Object_14046A290;
struct Object_14046AEB0_1;
struct Object_14046A780;
struct Object_14046A780_1;
struct Object_14046A780_2;
struct Object_14046A780_3;
struct Object_14046A780
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x8];
    unsigned char n24;                  // 0x24
    unsigned char n25;                  // 0x25
    unsigned char n26;                  // 0x26
    unsigned char n27;                  // 0x27
};
struct Object_14046A780_1
{
    char _unk0x00[0x4000];
    unsigned char n4000;                // 0x4000
};
struct Object_14046A780_2
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};
struct Object_14046A780_3
{
    long long _unk0x00[32];
};

extern int g_0000000149D4B888;   // 0x0000000149D4B888
extern int g_0000000149D4B88C;   // 0x0000000149D4B88C
extern int g_0000000149D4B890;   // 0x0000000149D4B890
extern int g_0000000149D4B894;   // 0x0000000149D4B894
extern Object_14046AEB0_1 g_0000000149D4B8A0[];   // 0x0000000149D4B8A0
int sub_000000014041DF40(int);   // 0x000000014041DF40
int sub_00000001404693D0(int, int);   // 0x00000001404693D0
void DLIGHTMAP_AddGridLight(int, int, int, unsigned char, unsigned char, unsigned char);   // 0x0000000140469B90
void DLIGHTMAP_BuildOverrideWindow(Object_14046A150*);   // 0x000000014046A150
void sub_000000014046A290(int, int, Object_14046A290*);   // 0x000000014046A290
void DLIGHTMAP_BlendLightCell(int, int);   // 0x000000014046A3A0
void* sub_000000014046CB50(void*);   // 0x000000014046CB50
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014046A780
void DLIGHTMAP_AddBlendedAreaLight(Object_14046A780* pArg1)
{
    if (pArg1->n18 <= 0)
    {
        return;
    }
    if (pArg1->n18 >= 256)
    {
        return;
    }
    int nLocal1 = pArg1->n10 - pArg1->n18 - (pArg1->n10 & 7);
    int nLocal2 = pArg1->n14 - pArg1->n18 - (pArg1->n14 & 7);
    int nLocal3 = pArg1->n18 << 1 >> 3;
    int nLocal4 = nLocal1 >> 3;
    if (nLocal4 > g_0000000149D4B890)
    {
        return;
    }
    nLocal4 = nLocal4 + nLocal3 + 1;
    if (nLocal4 < g_0000000149D4B888)
    {
        return;
    }
    nLocal4 = nLocal2 >> 3;
    if (nLocal4 > g_0000000149D4B894)
    {
        return;
    }
    nLocal4 = nLocal4 + nLocal3 + 1;
    if (nLocal4 < g_0000000149D4B88C)
    {
        return;
    }
    Object_14046A780_1* pLocal5 = (Object_14046A780_1*)g_0000000149D4B8A0;
    Object_14046A780_2* pLocal6 = (Object_14046A780_2*)pLocal5;
    void* pLocal7 = &pLocal5->n4000;
    for (; pLocal6 != pLocal7; pLocal6 = (Object_14046A780_2*)(&pLocal6->n100))
    {
        void* pLocal8 = pLocal6;
        sub_000000014046CB50(pLocal8);
    }
    int nLocal9 = pArg1->n18 >> 3;
    int nLocal10 = pArg1->n10 >> 3;
    int nLocal11 = pArg1->n14 >> 3;
    DLIGHTMAP_BuildOverrideWindow((Object_14046A150*)pArg1);
    int nLocal12 = 2;
    for (; nLocal12 <= nLocal9; ++nLocal12)
    {
        int nLocal13 = (nLocal10 - nLocal12) * 8 + 4;
        int nLocal14 = (nLocal11 - nLocal12) * 8 + 4;
        int nLocal15 = (nLocal10 + nLocal12) * 8 + 4;
        int nLocal16 = (nLocal11 + nLocal12) * 8 + 4;
        int nLocal17 = 32 - nLocal12;
        int nLocal18 = 32 - nLocal12;
        int nLocal19 = nLocal12 + 32;
        int nLocal20 = nLocal12 + 32;
        int nLocal21 = 0;
        for (; nLocal21 <= nLocal12; ++nLocal21)
        {
            int nLocal22 = (nLocal10 - nLocal21) * 8 + 4;
            int nLocal23 = (nLocal11 - nLocal21) * 8 + 4;
            int nLocal24 = (nLocal10 + nLocal21) * 8 + 4;
            int nLocal25 = (nLocal11 + nLocal21) * 8 + 4;
            int nLocal26 = 32 - nLocal21;
            int nLocal27 = nLocal21 + 32;
            int nLocal28 = 32 - nLocal21;
            int nLocal29 = nLocal21 + 32;
            sub_000000014046A290(nLocal22, nLocal14, (Object_14046A290*)pArg1);
            DLIGHTMAP_BlendLightCell(nLocal26, nLocal18);
            sub_000000014046A290(nLocal24, nLocal14, (Object_14046A290*)pArg1);
            DLIGHTMAP_BlendLightCell(nLocal27, nLocal18);
            sub_000000014046A290(nLocal22, nLocal16, (Object_14046A290*)pArg1);
            DLIGHTMAP_BlendLightCell(nLocal26, nLocal20);
            sub_000000014046A290(nLocal24, nLocal16, (Object_14046A290*)pArg1);
            DLIGHTMAP_BlendLightCell(nLocal27, nLocal20);
            sub_000000014046A290(nLocal15, nLocal23, (Object_14046A290*)pArg1);
            DLIGHTMAP_BlendLightCell(nLocal19, nLocal28);
            sub_000000014046A290(nLocal15, nLocal25, (Object_14046A290*)pArg1);
            DLIGHTMAP_BlendLightCell(nLocal19, nLocal29);
            sub_000000014046A290(nLocal13, nLocal23, (Object_14046A290*)pArg1);
            DLIGHTMAP_BlendLightCell(nLocal17, nLocal28);
            sub_000000014046A290(nLocal13, nLocal25, (Object_14046A290*)pArg1);
            DLIGHTMAP_BlendLightCell(nLocal17, nLocal29);
        }
    }
    int nLocal30 = pArg1->n24 * 0x10000 / pArg1->n18;
    int nLocal31 = 32 - (pArg1->n18 >> 3);
    int nLocal32 = 0;
    for (; nLocal32 <= nLocal3; ++nLocal32)
    {
        int nLocal33 = nLocal2 + nLocal32 * 8;
        int nLocal34 = nLocal31 + nLocal32;
        int nLocal35 = sub_000000014041DF40(pArg1->n14 - nLocal33);
        nLocal35 >= 0 && nLocal35 < 256 || (_wassert(L"nDeltaY >= 0 && nDeltaY < HARDWARE_MAX_DISTANCE", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 0x41C), 0);
        int nLocal36 = 0;
        for (; nLocal36 <= nLocal3; ++nLocal36)
        {
            int nLocal37 = nLocal31 + nLocal36;
            if (((int*)((Object_14046A780_3*)g_0000000149D4B8A0 + nLocal34))[nLocal37] < 16)
            {
                int nLocal38 = nLocal1 + nLocal36 * 8;
                int nLocal39 = sub_000000014041DF40(pArg1->n10 - nLocal38);
                nLocal39 >= 0 && nLocal39 < 256 || (_wassert(L"nDeltaX >= 0 && nDeltaX < HARDWARE_MAX_DISTANCE", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 0x429), 0);
                int nLocal40 = sub_00000001404693D0(nLocal39, nLocal35);
                int nLocal41 = (pArg1->n18 - nLocal40) * nLocal30 >> 16;
                nLocal41 = nLocal41 * (8 - (((int*)((Object_14046A780_3*)g_0000000149D4B8A0 + nLocal34))[nLocal37] >> 1)) >> 3;
                if (nLocal41 > 0)
                {
                    DLIGHTMAP_AddGridLight(nLocal38, nLocal33, nLocal41, pArg1->n25, pArg1->n26, pArg1->n27);
                }
            }
        }
    }
}
