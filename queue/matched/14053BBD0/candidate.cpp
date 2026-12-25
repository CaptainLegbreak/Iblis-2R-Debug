// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14053BBD0;
struct Object_14053BBD0
{
    char _unk0x00[0x448];
    void* p448;                             // 0x448
};

void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014053BBD0
void* sub_000000014053BBD0(void* pArg1)
{
    Object_14053BBD0* pLocal1 = (Object_14053BBD0*)sub_000000014039D1F0(pArg1);
    if (pLocal1)
    {
        (void)(pLocal1 || (_wassert((const wchar_t*)L"ptGfxInfo", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xCF2), 0));
        return pLocal1->p448;
    }
    return nullptr;
}
