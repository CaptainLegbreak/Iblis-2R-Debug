// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A24810;
struct Object_141A2B170;
struct Object_141A2B170
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7F];
    Object_141A24810** pA0;                 // 0xA0
    int nA8;                                // 0xA8
};
struct Object_141A24810
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void* sub_0000000141A24810(Object_141A24810*);   // 0x0000000141A24810
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A2B170
void* sub_0000000141A2B170(Object_141A2B170* pArg1, long long nArg2)
{
    if (!pArg1->pA0 || pArg1->nA8 <= 0)
        return &pArg1->n20;
    Object_141A24810* pLocal1 = pArg1->pA0[0];
    (void)(pLocal1 || (_wassert((wchar_t const*)L"pCluster", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xC58), 0));
    (void)(pLocal1->n10 == 0 || (_wassert((wchar_t const*)L"pCluster->m_index == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xC59), 0));
    if (nArg2 <= (long long)sub_0000000141A24810(pLocal1))
        return pLocal1;
    int nLocal2 = 0;
    int nLocal3 = pArg1->nA8;
    while (nLocal2 < nLocal3)
    {
        int nLocal4 = nLocal2 + (nLocal3 - nLocal2) / 2;
        (void)(nLocal4 < pArg1->nA8 || (_wassert((wchar_t const*)L"k < m_clusterCount", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xC6B), 0));
        Object_141A24810* pLocal5 = pArg1->pA0[nLocal4];
        (void)(pLocal5 || (_wassert((wchar_t const*)L"pCluster", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xC6E), 0));
        (void)(pLocal5->n10 == nLocal4 || (_wassert((wchar_t const*)L"pCluster->m_index == k", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xC6F), 0));
        long long nLocal6 = (long long)sub_0000000141A24810(pLocal5);
        if (nLocal6 <= nArg2)
            nLocal2 = nLocal4 + 1;
        else
            nLocal3 = nLocal4;
        (void)(nLocal2 <= nLocal3 || (_wassert((wchar_t const*)L"i <= j", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xC78), 0));
    }
    (void)(nLocal2 == nLocal3 || (_wassert((wchar_t const*)L"i == j", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xC7B), 0));
    (void)(nLocal2 > 0 || (_wassert((wchar_t const*)L"i > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xC7C), 0));
    (void)(nLocal2 <= pArg1->nA8 || (_wassert((wchar_t const*)L"i <= m_clusterCount", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xC7D), 0));
    int nLocal7 = nLocal2 - 1;
    Object_141A24810* pLocal8 = pArg1->pA0[nLocal7];
    (void)(pLocal8 || (_wassert((wchar_t const*)L"pCluster", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xC82), 0));
    (void)(pLocal8->n10 == nLocal7 || (_wassert((wchar_t const*)L"pCluster->m_index == k", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xC83), 0));
    (void)((long long)sub_0000000141A24810(pLocal8) <= nArg2 || (_wassert((wchar_t const*)L"pCluster->GetTime() <= time_ns", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xC84), 0));
    return pLocal8;
}
