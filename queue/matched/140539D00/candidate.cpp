// The code of 0x0000000140539DB0 with other addresses and constants; the names are placeholders.
struct Object_140539D00;
struct Object_140539D00
{
    char _unk0x00[0x450];
    int n450;                               // 0x450
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140539D00
void sub_0000000140539D00(void* pArg1, int nArg2)
{
    Object_140539D00* pLocal1 = (Object_140539D00*)pArg1;
    pLocal1 || (_wassert(L"ptInfo", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xDE9), 0);
    pLocal1->n450 = nArg2;
}
