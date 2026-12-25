// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14053BAC0;
struct Object_14053BAC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
};

void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053BAC0
void sub_000000014053BAC0(void* pArg1, unsigned char nArg2)
{
    Object_14053BAC0* pLocal1 = (Object_14053BAC0*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xCD0), 0));
    for (int nLocal2 = 0; nLocal2 < 20; ++nLocal2)
    {
        pLocal1[nLocal2].n00 = nArg2;
    }
}
