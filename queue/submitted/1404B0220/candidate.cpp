// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B0220;
struct Object_1404B0220
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

extern Object_1404B0220 g_0000000149959530[];   // 0x0000000149959530
int UnitGetAnimSpeed(void*);   // 0x00000001409F5680
// iblis: differs this caller does not show the class behind the pointer
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404B0220
int sub_00000001404B0220(void* pArg1, int nArg2)
{
    int nLocal1 = nArg2 & 0xF;
    (void)(nLocal1 >= 0 && nLocal1 < 14 || (_wassert((wchar_t const*)L"eHitClassBase >= EHITCLASS_NONE && eHitClassBase < NUM_EHITCLASSES", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xC65), 0));
    int nLocal2 = UnitGetAnimSpeed(pArg1);
    if (nLocal2 == 0)
        nLocal2 = 1;
    int nLocal3 = g_0000000149959530[nLocal1].n04;
    nLocal3 = (unsigned int)(nLocal3 * 256 + 128) / nLocal2;
    return nLocal3;
}
