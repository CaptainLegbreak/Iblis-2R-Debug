// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A185F0;
struct Object_141A185F0
{
    char _unk0x00[0x18];
    short n18;                              // 0x18
};

void* sub_0000000141A247C0(void*);   // 0x0000000141A247C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A185F0
void* sub_0000000141A185F0(Object_141A185F0* pArg1, void* pArg2)
{
    if (!pArg2)
        return (void*)(long long)pArg1->n18;
    long long nLocal1 = (long long)sub_0000000141A247C0(pArg2);
    (void)(nLocal1 >= 0 || (_wassert((wchar_t const*)L"tc0 >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1F47), 0));
    if (nLocal1 < 0 || 0x7FFFFFFFFFFFFFFF - nLocal1 < (long long)pArg1->n18)
        return (void*)-1;
    long long nLocal2 = nLocal1 + (long long)pArg1->n18;
    return (void*)nLocal2;
}
