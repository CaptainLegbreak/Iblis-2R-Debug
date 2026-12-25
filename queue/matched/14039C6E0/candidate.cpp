// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403A1400(int);   // 0x00000001403A1400
void sub_00000001403A2400(void*, void*, void*);   // 0x00000001403A2400
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014039C6E0
void sub_000000014039C6E0(int nArg1, void* pArg2, void* pArg3)
{
    (void)(pArg3 || (_wassert((const wchar_t*)L"pfnUnitFunction", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xC50), 0));
    void* pLocal1 = sub_00000001403A1400(nArg1);
    sub_00000001403A2400(pLocal1, pArg2, pArg3);
}
