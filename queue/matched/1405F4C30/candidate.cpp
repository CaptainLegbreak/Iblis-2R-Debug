// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405F4C30;
struct UNIT;
struct Object_1405F4C30
{
    void* _unk0x00[2];
};

extern int g_00000001499557E0;   // 0x00000001499557E0
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
int sub_000000014053D130(void*, int, int, int, int);   // 0x000000014053D130
void* sub_000000014053D8E0(void*, int);   // 0x000000014053D8E0
void* sub_000000014053E1F0(void*, int, int);   // 0x000000014053E1F0
void* sub_000000014053E2E0(void*, int, int);   // 0x000000014053E2E0
int sub_000000014054A160(void*);   // 0x000000014054A160
void* sub_000000014054A2F0(UNIT*, int*);   // 0x000000014054A2F0
int sub_00000001405F3E90(void*, unsigned char);   // 0x00000001405F3E90
int sub_00000001409F6BB0(void*);   // 0x00000001409F6BB0
int sub_00000001409F6D10(void*);   // 0x00000001409F6D10
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
int sub_0000000140AEEEB0(void*, void*, void*, int, int);   // 0x0000000140AEEEB0
void sub_00000001411353A0(int, int, int, int*, int*);   // 0x00000001411353A0
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405F4C30
int sub_00000001405F4C30(UNIT* pArg1, unsigned char nArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (sub_00000001416CC9D0())
    {
        int nLocal3 = sub_00000001409F6D10(pArg1);
        int nLocal4 = sub_00000001409F6BB0(pArg1);
        sub_00000001411353A0(nLocal4, nLocal3, 0, &nLocal1, &nLocal2);
        switch (sub_00000001403F2ED0())
        {
        case 1:
            nLocal1 -= g_00000001499557E0 / 4;
            break;
        case 2:
            nLocal1 += g_00000001499557E0 / 4;
        }
    }
    else
    {
        int nLocal5 = UNITS_GetClientCoordX((UNIT const*)pArg1);
        nLocal1 = nLocal5 - sub_00000001403F3050();
        int nLocal6 = UNITS_GetClientCoordY((UNIT const*)pArg1);
        nLocal2 = nLocal6 - sub_00000001403F3070();
    }
    if (!sub_000000014053D130(pArg1, nLocal1, nLocal2, 0, 0))
        return 0;
    Object_1405F4C30 tLocal7;
    int nLocal8 = sub_0000000140AEEEB0(pArg1, sub_000000014054A2F0(pArg1, nullptr), &tLocal7, -1, 1);
    void* pLocal9 = sub_000000014053E1F0(pArg1, nLocal8, -1);
    if (!pLocal9)
    {
        pLocal9 = sub_000000014053E2E0(pArg1, nLocal8, -1);
        if (!pLocal9)
            return 0;
    }
    (void)(pLocal9 || (_wassert((wchar_t const*)L"ptUnitCofNode", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x6BA), 0));
    void* pLocal10 = sub_000000014053D8E0(pArg1, sub_000000014054A160(pArg1));
    (void)(pLocal10 || (_wassert((wchar_t const*)L"lpbCofData", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x6BD), 0));
    if (!pLocal10)
        return 0;
    return sub_00000001405F3E90(pLocal10, nArg2);
}
