// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14053A100;
struct Object_14053A100
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
void sub_000000014054BBA0(void*);   // 0x000000014054BBA0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053A100
void sub_000000014053A100(void* pArg1)
{
    void* pLocal1 = sub_000000014039D1F0(pArg1);
    Object_14053A100* pLocal2 = (Object_14053A100*)pLocal1;
    pLocal2 || (_wassert(L"ptGfxInfo", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x946), 0);
    sub_000000014054BBA0(&pLocal2->n28);
}
