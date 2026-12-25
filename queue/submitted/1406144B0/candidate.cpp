// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;

extern int g_0000000145C543F8[];   // 0x0000000145C543F8
int sub_000000014036B240();   // 0x000000014036B240
int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
void sub_00000001405F0EB0(void*);   // 0x00000001405F0EB0
void sub_00000001405F1630(void*, int);   // 0x00000001405F1630
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
void sub_00000001409F4060(UNIT*, int);   // 0x00000001409F4060
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_00000001409FBB80(void*, void*);   // 0x00000001409FBB80
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001406144B0
void sub_00000001406144B0(UNIT* pArg1)
{
    int nLocal1 = sub_0000000140491090(UNITS_GetSeed(pArg1), 5);
    (void)(nLocal1 < 5 || (_wassert((wchar_t const*)L"nMissileIndex < scnCatapultMissiles", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 388), 0));
    int nLocal2 = g_0000000145C543F8[nLocal1];
    int nLocal3 = sub_000000014036B240();
    int nLocal4 = UNITS_GetYPosition(pArg1);
    int nLocal5 = UNITS_GetXPosition(pArg1);
    UNIT* pLocal6 = (UNIT*)sub_000000014061BCA0(pArg1, nLocal2, nLocal5, nLocal4, 0, 1, nLocal3, 0, 0);
    if (pLocal6)
    {
        sub_00000001409FBB80(pLocal6, pArg1);
        sub_00000001409FBB80(pArg1, pLocal6);
        sub_00000001405F0EB0(pLocal6);
        sub_00000001405F1630(pLocal6, 1);
        sub_00000001409F4060(pLocal6, 1);
    }
}
