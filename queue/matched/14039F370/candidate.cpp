// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct UNIT
{
    char _unk0x00[0xA8];
    void* pUnitSfxData;                 // 0xA8
};

void sub_0000000140468C10(void*);   // 0x0000000140468C10
// iblis: differs this caller does not show the class behind the pointer
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014039F370
void sub_000000014039F370(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptUnit", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xC20), 0));
    if (pLocal1->pUnitSfxData)
    {
        sub_0000000140468C10(pLocal1->pUnitSfxData);
        pLocal1->pUnitSfxData = nullptr;
    }
}
