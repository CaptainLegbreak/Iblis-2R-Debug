// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14053BC30;
struct Object_14053BC30
{
    char _unk0x00[0x448];
    void* p448;                         // 0x448
};

void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053BC30
void sub_000000014053BC30(void* pArg1, void* pArg2)
{
    Object_14053BC30* pLocal1 = (Object_14053BC30*)sub_000000014039D1F0(pArg1);
    if (pLocal1)
    {
        pLocal1 || (_wassert(L"ptGfxInfo", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xD01), 0);
        pLocal1->p448 = pArg2;
    }
}
