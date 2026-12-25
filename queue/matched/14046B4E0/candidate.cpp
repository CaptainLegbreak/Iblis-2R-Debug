// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14046B4E0;
struct Object_14046B4E0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x8];
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    unsigned char n26;                      // 0x26
    unsigned char n27;                      // 0x27
    char _unk0x28[0x8];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int* p38;                               // 0x38
};

extern int g_0000000149D4B888;   // 0x0000000149D4B888
extern int g_0000000149D4B88C;   // 0x0000000149D4B88C
extern int g_0000000149D4B890;   // 0x0000000149D4B890
extern int g_0000000149D4B894;   // 0x0000000149D4B894
int ABS(int);   // 0x000000014041DF40
int sub_00000001404693D0(int, int);   // 0x00000001404693D0
void sub_0000000140469B90(int, int, int, unsigned char, unsigned char, unsigned char);   // 0x0000000140469B90
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014046B4E0
void sub_000000014046B4E0(Object_14046B4E0* pArg1)
{
    if (pArg1->n18 <= 0)
        return;
    if (pArg1->n18 >= 256)
        return;
    int nLocal1 = pArg1->n10 - pArg1->n18 - (pArg1->n10 & 7);
    int nLocal2 = pArg1->n14 - pArg1->n18 - (pArg1->n14 & 7);
    int nLocal3 = pArg1->n18 << 1 >> 3;
    int nLocal4 = nLocal1 >> 3;
    if (nLocal4 > g_0000000149D4B890)
        return;
    nLocal4 = nLocal4 + nLocal3 + 1;
    if (nLocal4 < g_0000000149D4B888)
        return;
    nLocal4 = nLocal2 >> 3;
    if (nLocal4 > g_0000000149D4B894)
        return;
    nLocal4 = nLocal4 + nLocal3 + 1;
    if (nLocal4 < g_0000000149D4B88C)
        return;
    (void)(pArg1->p38 || (_wassert((wchar_t const*)L"ptLight->pnStaticMap", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 0x4D3), 0));
    (void)(pArg1->n30 != 0 || (_wassert((wchar_t const*)L"ptLight->fStaticValid", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 0x4D4), 0));
    int nLocal5 = pArg1->n24 * 0x10000 / pArg1->n18;
    int* pLocal6 = pArg1->p38;
    for (int nLocal7 = 0; nLocal7 <= nLocal3; ++nLocal7)
    {
        int nLocal8 = nLocal2 + nLocal7 * 8;
        int nLocal9 = ABS(pArg1->n14 - nLocal8);
        (void)(nLocal9 >= 0 && nLocal9 < 256 || (_wassert((wchar_t const*)L"nDeltaY >= 0 && nDeltaY < HARDWARE_MAX_DISTANCE", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 0x4DF), 0));
        for (int nLocal10 = 0; nLocal10 <= nLocal3; ++nLocal10)
        {
            if (*pLocal6 < 16)
            {
                int nLocal11 = nLocal1 + nLocal10 * 8;
                int nLocal12 = ABS(pArg1->n10 - nLocal11);
                (void)(nLocal12 >= 0 && nLocal12 < 256 || (_wassert((wchar_t const*)L"nDeltaX >= 0 && nDeltaX < HARDWARE_MAX_DISTANCE", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 0x4EB), 0));
                int nLocal13 = sub_00000001404693D0(nLocal12, nLocal9);
                int nLocal14 = (pArg1->n18 - nLocal13) * nLocal5 >> 16;
                nLocal14 = nLocal14 * (8 - (*pLocal6 >> 1)) >> 3;
                if (nLocal14 > 0)
                    sub_0000000140469B90(nLocal11, nLocal8, nLocal14, pArg1->n25, pArg1->n26, pArg1->n27);
            }
            ++pLocal6;
        }
    }
}
