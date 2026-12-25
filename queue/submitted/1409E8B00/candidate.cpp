// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001409ED5E0(void*, unsigned char);   // 0x00000001409ED5E0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001409E8B00
void sub_00000001409E8B00(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = pArg1;
    (void)(nArg2 < 64 || (_wassert((const wchar_t*)L"bDir < 64", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0x90C), 0));
    sub_00000001409ED5E0(pLocal1, nArg2);
}
