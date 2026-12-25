// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A26E50;
struct Object_141A26E50
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    char _unk0x10[0x8];
    long long n18;                          // 0x18
    long long n20;                          // 0x20
    char _unk0x28[0x8];
    void** p30;                             // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A26E50
int sub_0000000141A26E50(Object_141A26E50* pArg1, int nArg2, void** pArg3)
{
    (void)(pArg1->n18 >= pArg1->n08 || (_wassert((wchar_t const*)L"m_pos >= m_element_start", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1A4F), 0));
    *pArg3 = nullptr;
    if (nArg2 < 0)
        return -1;
    if (pArg1->n3C < 0)
        return -3;
    (void)(pArg1->p30 || (_wassert((wchar_t const*)L"m_entries", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1A59), 0));
    (void)(pArg1->n38 > 0 || (_wassert((wchar_t const*)L"m_entries_size > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1A5A), 0));
    (void)(pArg1->n3C <= pArg1->n38 || (_wassert((wchar_t const*)L"m_entries_count <= m_entries_size", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1A5B), 0));
    if (nArg2 < pArg1->n3C)
    {
        *pArg3 = pArg1->p30[nArg2];
        (void)(*pArg3 || (_wassert((wchar_t const*)L"pEntry", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1A5F), 0));
        return 1;
    }
    if (pArg1->n20 < 0)
        return -3;
    long long nLocal1 = pArg1->n08 + pArg1->n20;
    if (pArg1->n18 >= nLocal1)
        return 0;
    return -3;
}
