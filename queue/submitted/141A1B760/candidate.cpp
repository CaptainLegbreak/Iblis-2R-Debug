// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A1B760;
struct Object_141A1B760_1;
struct Object_141A1B760_1
{
    char _unk0x00[0xA8];
    Object_141A1B760* pA8;                  // 0xA8
    Object_141A1B760* pB0;                  // 0xB0
};
struct Object_141A1B760
{
    char _unk0x00[0x8];
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A1B760
int sub_0000000141A1B760(Object_141A1B760_1* pArg1)
{
    long long nLocal1 = pArg1->pB0 - pArg1->pA8;
    (void)(nLocal1 >= 0 || (_wassert((const wchar_t*)L"count >= 0", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1323), 0));
    return (int)nLocal1;
}
