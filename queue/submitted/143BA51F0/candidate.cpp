// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
int sub_0000000143BA5160(int);   // 0x0000000143BA5160

// 0x0000000143BA51F0
int sub_0000000143BA51F0(int nArg1, int nArg2)
{
    (void)(nArg2 <= 16 || (_wassert((const wchar_t*)L"bits <= 16", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image.h", 0xEE7), 0));
    return sub_0000000143BA5160(nArg1) >> 16 - nArg2;
}
