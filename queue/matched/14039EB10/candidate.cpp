// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14039EB10;
struct Object_14039EB10
{
    char _unk0x00[0x140];
    void* p140;                             // 0x140
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014039EB10
void* sub_000000014039EB10(Object_14039EB10* pArg1)
{
    Object_14039EB10* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptUnit", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xB70), 0));
    return pLocal1->p140;
}
