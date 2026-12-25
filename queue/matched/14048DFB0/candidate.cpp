// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14048DFB0;
struct Object_14048DFB0
{
    int n00;                            // 0x00
    char _unk0x04[0x20];
    int n24;                            // 0x24
    int n28;                            // 0x28
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014048DFB0
void sub_000000014048DFB0(void* pArg1, int nArg2, int nArg3)
{
    pArg1 || (_wassert(L"hView", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 372), 0);
    Object_14048DFB0* pLocal1 = (Object_14048DFB0*)pArg1;
    if (pLocal1->n24 == nArg2 && pLocal1->n28 == nArg3)
    {
        return;
    }
    pLocal1->n24 = nArg2;
    pLocal1->n28 = nArg3;
    pLocal1->n00 |= 1;
}
