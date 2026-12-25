// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14039ECF0;
struct Object_14039ECF0
{
    char _unk0x00[0x124];
    int n124;                               // 0x124
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014039ECF0
void sub_000000014039ECF0(Object_14039ECF0* pArg1)
{
    (void)(pArg1 || (_wassert((const wchar_t*)L"hUnit", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xBA0), 0));
    if (!pArg1)
        return;
    Object_14039ECF0* pLocal1 = pArg1;
    pLocal1->n124 |= 0x10000;
}
