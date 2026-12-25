// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405F4270;
struct Object_1405F4270
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
};

void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405F4270
void sub_00000001405F4270(void* pArg1, int nArg2, unsigned char nArg3)
{
    Object_1405F4270* pLocal1 = (Object_1405F4270*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x546), 0));
    if (!pLocal1)
        return;
    pLocal1[(unsigned long long)(unsigned int)nArg2].n00 = nArg3;
}
