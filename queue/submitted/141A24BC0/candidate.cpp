// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A24BC0;
struct Object_141A24BC0_1;
struct Object_141A24BC0_1
{
    void* _unk0x00[2];
};
struct Object_141A24BC0
{
    char _unk0x00[0x30];
    void** p30;                             // 0x30
    char _unk0x38[0x4];
    int n3C;                                // 0x3C
};

int sub_0000000141A18B70(void*);   // 0x0000000141A18B70
int sub_0000000141A26660(void*, void*, void*);   // 0x0000000141A26660
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A24BC0
int sub_0000000141A24BC0(Object_141A24BC0* pArg1, void* pArg2, void** pArg3)
{
    (void)(pArg2 || (_wassert((wchar_t const*)L"pCurr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1CD0), 0));
    (void)(pArg1->p30 || (_wassert((wchar_t const*)L"m_entries", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1CD1), 0));
    (void)(pArg1->n3C > 0 || (_wassert((wchar_t const*)L"m_entries_count > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1CD2), 0));
    unsigned long long nLocal1 = sub_0000000141A18B70(pArg2);
    (void)(nLocal1 < (long long)pArg1->n3C || (_wassert((wchar_t const*)L"idx < size_t(m_entries_count)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1CD5), 0));
    (void)(pArg1->p30[nLocal1] == pArg2 || (_wassert((wchar_t const*)L"m_entries[idx] == pCurr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1CD6), 0));
    ++nLocal1;
    if (nLocal1 >= (long long)pArg1->n3C)
    {
        Object_141A24BC0_1 tLocal2;
        int nLocal3;
        int nLocal4 = sub_0000000141A26660(pArg1, &tLocal2, &nLocal3);
        if (nLocal4 < 0)
        {
            *pArg3 = nullptr;
            return nLocal4;
        }
        if (nLocal4 > 0)
        {
            *pArg3 = nullptr;
            return 0;
        }
        (void)(pArg1->p30 || (_wassert((wchar_t const*)L"m_entries", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1CEA), 0));
        (void)(pArg1->n3C > 0 || (_wassert((wchar_t const*)L"m_entries_count > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1CEB), 0));
        (void)(nLocal1 < (long long)pArg1->n3C || (_wassert((wchar_t const*)L"idx < size_t(m_entries_count)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1CEC), 0));
    }
    *pArg3 = pArg1->p30[nLocal1];
    (void)(*pArg3 || (_wassert((wchar_t const*)L"pNext", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1CF0), 0));
    return 0;
}
