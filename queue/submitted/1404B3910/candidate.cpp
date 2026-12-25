// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404B3910;
struct Object_1404B3910
{
    char _unk0x00[0xCC];
    int nCC;                            // 0xCC
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404B3910
void UNITSND_WriteAsyncSoundTick(void* pArg1, int nArg2)
{
    Object_1404B3910* pLocal1 = (Object_1404B3910*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xDD4), 0);
    pLocal1->nCC = nArg2;
}
