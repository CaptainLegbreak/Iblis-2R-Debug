// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405F5860;
struct Record_1400C5F30;
struct UNIT;
struct Object_1405F5860
{
    char _unk0x00[0xF4];
    unsigned char anF4[1];                  // 0xF4
};
struct Record_1400C5F30
{
    char _unk0x00[0x1C4];
    unsigned char n1C4;                     // 0x1C4
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_000000014053E400(int);   // 0x000000014053E400
int sub_00000001405F5810(unsigned char, int);   // 0x00000001405F5810
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405F5860
int sub_00000001405F5860(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    (void)(nArg4 >= 0 || (_wassert((wchar_t const*)L"nGfxMode >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 629), 0));
    if (nArg4 < 0)
        return 1;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = 1;
    Record_1400C5F30* pLocal3;
    Object_1405F5860* pLocal4;
    switch (nArg2)
    {
    case 0:
        if (pArg1 != UnitGetControl(sub_0000000140367E00()))
            nLocal2 = 8;
        else
            nLocal2 = 16;
        break;
    case 1:
        pLocal4 = (Object_1405F5860*)sub_00000001403A83B0(nLocal1, nArg3);
        if (pLocal4)
            nLocal2 = pLocal4->anF4[nArg4];
        if (nLocal2 == 8)
        {
            int* pLocal5 = (int*)sub_000000014053E400(nArg3);
            (void)(pLocal5 || (_wassert((wchar_t const*)L"ptGfxUse", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 663), 0));
            if (pLocal5 && pLocal5[nArg4] == 0)
                nLocal2 = 4;
        }
        break;
    case 2:
    case 4:
        nLocal2 = 1;
        break;
    case 3:
        pLocal3 = sub_00000001403A81B0(nLocal1, nArg3);
        if (pLocal3)
            nLocal2 = pLocal3->n1C4;
        break;
    case 6:
        nLocal2 = sub_00000001405F5810(nLocal1, nArg3);
        break;
    default:
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 688), 0));
    }
    return nLocal2;
}
