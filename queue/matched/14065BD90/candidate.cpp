// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct UNIT
{
    char _unk0x00[0xD4];
    unsigned short nD4;                     // 0xD4
    unsigned short nD6;                     // 0xD6
};

int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
void sub_00000001409D1500(void*, void*);   // 0x00000001409D1500
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
void sub_0000000141002FA0(int, int, int, int, unsigned char, unsigned char);   // 0x0000000141002FA0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014065BD90
void sub_000000014065BD90(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitGfx.cpp", 64), 0));
    int nLocal2 = pLocal1->nD4;
    int nLocal3 = pLocal1->nD6;
    sub_00000001409D1500(&nLocal2, &nLocal3);
    int nLocal4 = nLocal3 - sub_00000001403F3070() + 8;
    int nLocal5 = nLocal2 - sub_00000001403F3050() + 16;
    int nLocal6 = nLocal3 - sub_00000001403F3070();
    int nLocal7 = nLocal2 - sub_00000001403F3050();
    sub_0000000141002FA0(nLocal7, nLocal6, nLocal5, nLocal4, 255, 255);
    int nLocal8 = nLocal3 - sub_00000001403F3070() + 8;
    int nLocal9 = nLocal2 - sub_00000001403F3050() - 16;
    int nLocal10 = nLocal3 - sub_00000001403F3070();
    int nLocal11 = nLocal2 - sub_00000001403F3050();
    sub_0000000141002FA0(nLocal11, nLocal10, nLocal9, nLocal8, 255, 255);
    int nLocal12 = nLocal3 - sub_00000001403F3070() + 16;
    int nLocal13 = nLocal2 - sub_00000001403F3050();
    int nLocal14 = nLocal3 - sub_00000001403F3070() + 8;
    int nLocal15 = nLocal2 - sub_00000001403F3050() - 16;
    sub_0000000141002FA0(nLocal15, nLocal14, nLocal13, nLocal12, 255, 255);
    int nLocal16 = nLocal3 - sub_00000001403F3070() + 16;
    int nLocal17 = nLocal2 - sub_00000001403F3050();
    int nLocal18 = nLocal3 - sub_00000001403F3070() + 8;
    int nLocal19 = nLocal2 - sub_00000001403F3050() + 16;
    sub_0000000141002FA0(nLocal19, nLocal18, nLocal17, nLocal16, 255, 255);
    int nLocal20 = UNITS_GetClientCoordX((UNIT const*)pLocal1);
    int nLocal21 = nLocal20 - sub_00000001403F3050();
    int nLocal22 = UNITS_GetClientCoordY((UNIT const*)pLocal1);
    int nLocal23 = nLocal22 - sub_00000001403F3070();
    sub_0000000141002B60(nLocal21, nLocal23, nLocal21 + 4, nLocal23 + 4, 255, 5, 1);
}
