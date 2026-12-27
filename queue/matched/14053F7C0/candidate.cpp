// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2SkillStrc;
struct Object_1405F3B40;
struct UNIT;
struct Object_14053F7C0;
struct Object_14053F7C0_1;
struct Object_14053F7C0_2;
struct D2ItemTypesTxt;
struct Object_14053F7C0
{
    char _unk0x00[0x440];
    void* p440;                         // 0x440
};
struct Object_14053F7C0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0xC];
    int n34;                            // 0x34
    char _unk0x38[0x4];
    int n3C;                            // 0x3C
    char _unk0x40[0x70];
    void* pB0;                          // 0xB0
};
struct Object_14053F7C0_2
{
    void* _unk0x00[3];
    int n18;                            // 0x18
    int _unk0x1C;
    void* _unk0x20[8];
};
struct D2ItemTypesTxt
{
    char _unk0x00[0xD4];
    unsigned char nD4;                  // 0xD4
    char _unk0xD5[0x4];
    unsigned char nD9;                  // 0xD9
};

extern int g_00000001499557E0;   // 0x00000001499557E0
int sub_000000014036A030();   // 0x000000014036A030
void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
void* sub_00000001403A86A0(unsigned char, int);   // 0x00000001403A86A0
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
void* sub_0000000140499080();   // 0x0000000140499080
void sub_00000001404E6560(int, int, void*);   // 0x00000001404E6560
int sub_000000014053F750(void*, D2SkillStrc*);   // 0x000000014053F750
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001405F0FC0(UNIT*);   // 0x00000001405F0FC0
int sub_00000001405F1000(UNIT*);   // 0x00000001405F1000
int sub_00000001405F1040(UNIT*);   // 0x00000001405F1040
int sub_00000001405F3B40(Object_1405F3B40*, void*, void*, int, int, void*, int, int);   // 0x00000001405F3B40
// iblis: differs the result is used here
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F6BB0(UNIT*);   // 0x00000001409F6BB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F6D10(UNIT*);   // 0x00000001409F6D10
// iblis: differs the types here are placeholders, and the code is the same
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
bool sub_00000001409FBE30(UNIT*);   // 0x00000001409FBE30
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001410016E0(void*, int, int, int, int, void*);   // 0x00000001410016E0
void sub_00000001411353A0(int, int, int, int*, int*);   // 0x00000001411353A0
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
int sub_0000000142AE5380();   // 0x0000000142AE5380
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053F7C0
void GFX_DrawUnitOverlays(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    Object_14053F7C0* pLocal1 = (Object_14053F7C0*)sub_000000014039D1F0(pArg1);
    pLocal1 || (_wassert(L"ptGfxInfo", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 943), 0);
    int nLocal2 = sub_00000001416CC9D0();
    Object_14053F7C0_1* pLocal3 = (Object_14053F7C0_1*)pLocal1->p440;
    if (!pLocal3)
    {
        return;
    }
    int nLocal4 = 0;
    int nLocal5 = 0;
    if (nLocal2 && (UnitGetType((UNIT*)pArg1) != 4 || UNITS_GetAnimOrSeqMode((UNIT*)pArg1) == 3))
    {
        int nLocal6 = sub_00000001409F6D10((UNIT*)pArg1);
        int nLocal7 = sub_00000001409F6BB0((UNIT*)pArg1);
        int nLocal9;
        int nLocal8;
        sub_00000001411353A0(nLocal7, nLocal6, 0, &nLocal8, &nLocal9);
        switch (sub_00000001403F2ED0())
        {
        case 1:
            nLocal8 -= g_00000001499557E0 / 4;
            break;
        case 2:
            nLocal8 += g_00000001499557E0 / 4;
        }
        nLocal4 = nLocal8;
        nLocal5 = nLocal9 + 16;
    }
    else
    {
        nLocal4 = UNITS_GetClientCoordX((UNIT const*)pArg1) - sub_00000001403F3050();
        nLocal5 = UNITS_GetClientCoordY((UNIT const*)pArg1) - sub_00000001403F3070();
        if (UnitGetType((UNIT*)pArg1) == 4 && nArg4 != -1 && nArg5 != -1)
        {
            nLocal4 = nArg4;
            nLocal5 = nArg5;
        }
    }
    nLocal4 += sub_00000001405F0FC0((UNIT*)pArg1);
    nLocal5 += sub_00000001405F1000((UNIT*)pArg1);
    nLocal5 += sub_00000001405F1040((UNIT*)pArg1);
    if (nArg6)
    {
        nLocal5 -= 8;
    }
    int nLocal10 = 0;
    unsigned char nLocal11 = UnitGetGameVersion((UNIT const*)pArg1);
    while (pLocal3)
    {
        int nLocal12 = 1;
        if (pLocal3->n34 && !nArg3)
        {
            nLocal12 = 0;
        }
        if (!pLocal3->n34 && nArg3)
        {
            nLocal12 = 0;
        }
        if (pLocal3->n00 == 6 && !pLocal3->n08)
        {
            nLocal12 = 0;
        }
        if (pLocal3->n00 == 8 && !pLocal3->n3C)
        {
            nLocal12 = 0;
        }
        if (nLocal12)
        {
            int nLocal13 = pLocal3->n18 >> 8;
            D2ItemTypesTxt* pLocal14 = (D2ItemTypesTxt*)sub_00000001403A86A0(nLocal11, pLocal3->n04);
            pLocal14 || (_wassert(L"ptStats", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x408), 0);
            Object_14053F7C0_2 tLocal15 = {};
            tLocal15.n18 = pLocal3->n04;
            int nLocal16;
            if (!sub_00000001405F3B40((Object_1405F3B40*)(&tLocal15), 0, 0, sub_00000001409FBE30((UNIT*)pArg1), nLocal13, &nLocal16, 1, -1))
            {
                break;
            }
            if (sub_000000014053F750(pArg1, (D2SkillStrc*)pLocal3) && nLocal13 < pLocal3->n1C >> 8)
            {
                void* pLocal17 = 0;
                if (pLocal14->nD9 && sub_000000014036A030())
                {
                    pLocal17 = sub_0000000140499080();
                }
                sub_00000001410016E0(&tLocal15, nLocal4 + pLocal3->n20, nLocal5 + pLocal3->n24, nArg2, pLocal14->nD4, 0);
            }
        }
        if (sub_0000000142AE5380() && sub_0000000142AE5380() < 4)
        {
            int nLocal18 = 12;
            sub_00000001404E6560(nLocal4, nLocal5 + nLocal10++ * 12, pLocal3);
        }
        pLocal3 = (Object_14053F7C0_1*)pLocal3->pB0;
    }
}
