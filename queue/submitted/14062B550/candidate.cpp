// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014062B550
int sub_000000014062B550(unsigned char nArg1, UNIT* pArg2, void* pArg3)
{
    if (!pArg2 || UnitGetType(pArg2) != 3)
        return 0;
    Record_1400C5F30* pLocal1 = sub_00000001403A81B0(nArg1, UNITS_GetUnitClassId(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1468));
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptStats", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1469), 0));
    if (!pLocal1 || !(pLocal1->an24[0] & gdwBitMasks[4]))
        return 0;
    return 1;
}
