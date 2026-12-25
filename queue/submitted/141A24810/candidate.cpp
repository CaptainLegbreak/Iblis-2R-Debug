// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A24810;
struct Object_141A24810
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    long long n28;                          // 0x28
};

void* sub_0000000141A22210(void*);   // 0x0000000141A22210
void* sub_0000000141A247C0(void*);   // 0x0000000141A247C0
void* sub_0000000141A2A4F0(void*);   // 0x0000000141A2A4F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A24810
void* sub_0000000141A24810(Object_141A24810* pArg1)
{
    long long nLocal1 = (long long)sub_0000000141A247C0(pArg1);
    if (nLocal1 < 0)
        return (void*)nLocal1;
    void* pLocal2 = sub_0000000141A2A4F0(pArg1->p00);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"pInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1B9A), 0));
    long long nLocal3 = (long long)sub_0000000141A22210(pLocal2);
    (void)(nLocal3 >= 1 || (_wassert((wchar_t const*)L"scale >= 1", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1B9D), 0));
    long long nLocal4 = pArg1->n28 * nLocal3;
    return (void*)nLocal4;
}
