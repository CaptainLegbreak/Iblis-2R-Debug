// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000141A185F0(void*, void*);   // 0x0000000141A185F0
void* sub_0000000141A22210(void*);   // 0x0000000141A22210
void* sub_0000000141A2A4F0(void*);   // 0x0000000141A2A4F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A186A0
void* sub_0000000141A186A0(void* pArg1, void** pArg2)
{
    (void)(pArg2 || (_wassert((wchar_t const*)L"pCluster", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1F54), 0));
    long long nLocal1 = (long long)sub_0000000141A185F0(pArg1, pArg2);
    void* pLocal2 = *pArg2;
    void* pLocal3 = sub_0000000141A2A4F0(pLocal2);
    (void)(pLocal3 || (_wassert((wchar_t const*)L"pInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1F5A), 0));
    long long nLocal4 = (long long)sub_0000000141A22210(pLocal3);
    (void)(nLocal4 >= 1 || (_wassert((wchar_t const*)L"scale >= 1", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1F5D), 0));
    if (nLocal1 != 0 && nLocal4 > 0x7FFFFFFFFFFFFFFF / nLocal1)
        return (void*)-1;
    long long nLocal5 = nLocal1 * nLocal4;
    return (void*)nLocal5;
}
