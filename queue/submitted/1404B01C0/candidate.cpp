// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404B0220;
struct Object_1404B01C0;
struct Object_1404B01C0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};

extern Object_1404B0220 g_0000000149959530[];   // 0x0000000149959530
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404B01C0
int sub_00000001404B01C0(void* pArg1, int nArg2)
{
    int nLocal1 = nArg2 & 15;
    nLocal1 >= 0 && nLocal1 < 14 || (_wassert(L"eHitClassBase >= EHITCLASS_NONE && eHitClassBase < NUM_EHITCLASSES", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xC59), 0);
    return ((Object_1404B01C0*)g_0000000149959530)[nLocal1].n00;
}
