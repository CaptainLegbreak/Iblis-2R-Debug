// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140469D90;
struct UNIT;
struct Object_140469D90
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x8];
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    unsigned char n26;                      // 0x26
    unsigned char n27;                      // 0x27
};

extern int g_0000000149D4B888;   // 0x0000000149D4B888
extern int g_0000000149D4B88C;   // 0x0000000149D4B88C
extern int g_0000000149D4B890;   // 0x0000000149D4B890
extern int g_0000000149D4B894;   // 0x0000000149D4B894
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_000000014041DF40(int);   // 0x000000014041DF40
int sub_0000000140469730(int, int);   // 0x0000000140469730
void sub_0000000140469B90(int, int, int, unsigned char, unsigned char, unsigned char);   // 0x0000000140469B90
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140469D90
void sub_0000000140469D90(Object_140469D90* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n18;
    if (nLocal1 <= 0)
        return;
    if (nLocal1 >= 256)
        return;
    if (nArg2 == 0)
    {
        UNIT* pLocal2;
        switch (pArg1->n00)
        {
        case 0:
            pLocal2 = UnitGetControl(sub_0000000140367E00());
            if (pArg1->n04 != UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 686))
                nLocal1 = nLocal1 < 16 ? nLocal1 : 16;
            break;
        case 1:
            nLocal1 = 8;
            break;
        case 3:
            return;
        }
    }
    int nLocal3 = pArg1->n10 - nLocal1 - (pArg1->n10 & 7);
    int nLocal4 = pArg1->n14 - nLocal1 - (pArg1->n14 & 7);
    int nLocal5 = nLocal1 << 1 >> 3;
    int nLocal6 = nLocal3 >> 3;
    if (nLocal6 > g_0000000149D4B890)
        return;
    nLocal6 = nLocal6 + nLocal5 + 1;
    if (nLocal6 < g_0000000149D4B888)
        return;
    nLocal6 = nLocal4 >> 3;
    if (nLocal6 > g_0000000149D4B894)
        return;
    nLocal6 = nLocal6 + nLocal5 + 1;
    if (nLocal6 < g_0000000149D4B88C)
        return;
    int nLocal7 = pArg1->n24 * 0x10000 / nLocal1;
    for (int nLocal8 = 0; nLocal8 <= nLocal5; ++nLocal8)
    {
        int nLocal9 = nLocal4 + nLocal8 * 8;
        int nLocal10 = sub_000000014041DF40(pArg1->n14 - nLocal9);
        (void)(nLocal10 >= 0 && nLocal10 < 256 || (_wassert((wchar_t const*)L"nDeltaY >= 0 && nDeltaY < HARDWARE_MAX_DISTANCE", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 738), 0));
        for (int nLocal11 = 0; nLocal11 <= nLocal5; ++nLocal11)
        {
            int nLocal12 = nLocal3 + nLocal11 * 8;
            int nLocal13 = sub_000000014041DF40(pArg1->n10 - nLocal12);
            (void)(nLocal13 >= 0 && nLocal13 < 256 || (_wassert((wchar_t const*)L"nDeltaX >= 0 && nDeltaX < HARDWARE_MAX_DISTANCE", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 748), 0));
            int nLocal14 = sub_0000000140469730(nLocal13, nLocal10);
            int nLocal15 = (nLocal1 - nLocal14) * nLocal7 >> 16;
            if (nLocal15 > 0)
                sub_0000000140469B90(nLocal12, nLocal9, nLocal15, pArg1->n25, pArg1->n26, pArg1->n27);
        }
    }
}
