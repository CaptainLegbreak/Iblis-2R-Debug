// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A1B6D0;
struct Object_141A1B6D0
{
    char _unk0x00[0xA8];
    void** pA8;                             // 0xA8
    void** pB0;                             // 0xB0
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A1B6D0
void* sub_0000000141A1B6D0(Object_141A1B6D0* pArg1, unsigned int nArg2)
{
    long long nLocal1 = pArg1->pB0 - pArg1->pA8;
    (void)(nLocal1 >= 0 || (_wassert((const wchar_t*)L"count >= 0", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1318), 0));
    if (nArg2 >= (int)nLocal1)
        return nullptr;
    return pArg1->pA8[(unsigned long long)nArg2];
}
