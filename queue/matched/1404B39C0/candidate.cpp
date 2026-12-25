// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404B39C0;
struct Object_1404B39C0
{
    char _unk0x00[0xD0];
    int nD0;                            // 0xD0
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404B39C0
void sub_00000001404B39C0(void* pArg1, int nArg2)
{
    Object_1404B39C0* pLocal1 = (Object_1404B39C0*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xDEA), 0);
    pLocal1->nD0 = nArg2;
}
