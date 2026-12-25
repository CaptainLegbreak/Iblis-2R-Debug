// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001409E9A00
int sub_00000001409E9A00(int* pArg1)
{
    int* pLocal1 = pArg1;
    (void)(pArg1 || (_wassert((const wchar_t*)L"hPath != nullptr", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0x943), 0));
    return *pLocal1;
}
