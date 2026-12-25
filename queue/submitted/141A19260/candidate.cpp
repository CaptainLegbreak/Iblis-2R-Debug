// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A19260;
struct Object_141A19260_1;
struct Object_141A19260_1
{
    Object_141A19260* p00;                  // 0x00
    Object_141A19260* p08;                  // 0x08
};
struct Object_141A19260
{
    char _unk0x00[0x8];
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A19260
int sub_0000000141A19260(Object_141A19260_1* pArg1)
{
    long long nLocal1 = pArg1->p08 - pArg1->p00;
    (void)(nLocal1 >= 0 || (_wassert((const wchar_t*)L"count >= 0", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1029), 0));
    return (int)nLocal1;
}
