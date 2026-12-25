// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14039F4E0;
struct Object_14039F4E0
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014039F4E0
void sub_000000014039F4E0(void* pArg1)
{
    Object_14039F4E0* pLocal1 = (Object_14039F4E0*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xD0D), 0);
    pLocal1->n80 = 3;
}
