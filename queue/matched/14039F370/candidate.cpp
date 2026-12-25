// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14039F370;
struct Object_14039F370
{
    char _unk0x00[0xA8];
    void* pA8;                              // 0xA8
};

void sub_0000000140468C10(void*);   // 0x0000000140468C10
// iblis: differs this caller does not show the class behind the pointer
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014039F370
void sub_000000014039F370(Object_14039F370* pArg1)
{
    Object_14039F370* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptUnit", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xC20), 0));
    if (pLocal1->pA8)
    {
        sub_0000000140468C10(pLocal1->pA8);
        pLocal1->pA8 = nullptr;
    }
}
