// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14053C370;
struct Object_14053C370_1;
struct Object_14053C370_1
{
    char _unk0x00[0xB0];
    Object_14053C370_1* pB0;                // 0xB0
};
struct Object_14053C370
{
    char _unk0x00[0x440];
    Object_14053C370_1* p440;               // 0x440
};

void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
void sub_000000014053F5E0(void*, void*);   // 0x000000014053F5E0
// iblis: differs this caller does not show the class behind the pointer
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014053C370
void sub_000000014053C370(void* pArg1)
{
    Object_14053C370* pLocal1 = (Object_14053C370*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptGfxInfo", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xDD4), 0));
    Object_14053C370_1* pLocal2 = pLocal1->p440;
    while (pLocal2)
    {
        Object_14053C370_1* pLocal3 = pLocal2->pB0;
        sub_000000014053F5E0(pArg1, pLocal2);
        pLocal2 = pLocal3;
    }
}
