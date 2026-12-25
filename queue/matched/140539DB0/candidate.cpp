// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140539DB0;
struct Object_140539DB0
{
    char _unk0x00[0x454];
    int n454;                           // 0x454
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140539DB0
void sub_0000000140539DB0(void* pArg1, int nArg2)
{
    Object_140539DB0* pLocal1 = (Object_140539DB0*)pArg1;
    pLocal1 || (_wassert(L"ptInfo", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE02), 0);
    pLocal1->n454 = nArg2;
}
