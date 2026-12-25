// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014048E1E0
void sub_000000014048E1E0(int* pArg1)
{
    (void)(pArg1 || (_wassert((const wchar_t*)L"hView", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 298), 0));
    int* pLocal1 = pArg1;
    *pLocal1 |= 1;
}
