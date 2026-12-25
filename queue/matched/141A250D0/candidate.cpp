// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A185F0;
struct Object_141A187A0;
struct Object_141A250D0;
struct Object_141A250D0_1;
struct Object_141A250D0_2;
struct Object_141A250D0_2
{
    virtual void Slot0();
    virtual void* Slot1();
};
struct Object_141A250D0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    long long n10;                          // 0x10
};
struct Object_141A250D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    Object_141A250D0_2** p30;               // 0x30
    char _unk0x38[0x4];
    int n3C;                                // 0x3C
};

void* sub_0000000141A185D0(void*);   // 0x0000000141A185D0
void* sub_0000000141A185F0(Object_141A185F0*, void*);   // 0x0000000141A185F0
bool sub_0000000141A187A0(Object_141A187A0*);   // 0x0000000141A187A0
int sub_0000000141A1A510(void*);   // 0x0000000141A1A510
void* sub_0000000141A1EB00(void*, int);   // 0x0000000141A1EB00
void* sub_0000000141A23390(void*);   // 0x0000000141A23390
int sub_0000000141A26660(void*, void*, void*);   // 0x0000000141A26660
void* sub_0000000141A2A4D0(void*);   // 0x0000000141A2A4D0
bool sub_0000000141A35A60(void*);   // 0x0000000141A35A60
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A250D0
void* sub_0000000141A250D0(Object_141A250D0* pArg1, void* pArg2, Object_141A250D0_1* pArg3)
{
    (void)(pArg1->p00 || (_wassert((wchar_t const*)L"m_pSegment", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1D37), 0));
    long long nLocal1 = (long long)sub_0000000141A23390(pArg2);
    if (pArg3->n10 > 0)
    {
        int nLocal2 = (int)pArg3->n10;
        int nLocal3 = nLocal2 - 1;
        while (nLocal3 >= pArg1->n3C)
        {
            void* pLocal4;
            int nLocal5;
            int nLocal6 = sub_0000000141A26660(pArg1, &pLocal4, &nLocal5);
            if (nLocal6 < 0)
                return nullptr;
            if (nLocal6 > 0)
                return nullptr;
        }
        Object_141A250D0_2* pLocal7 = pArg1->p30[nLocal3];
        (void)(pLocal7 || (_wassert((wchar_t const*)L"pEntry", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1D4C), 0));
        (void)(!sub_0000000141A35A60(pLocal7) || (_wassert((wchar_t const*)L"!pEntry->EOS()", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1D4D), 0));
        Object_141A185F0* pLocal8 = (Object_141A185F0*)pLocal7->Slot1();
        (void)(pLocal8 || (_wassert((wchar_t const*)L"pBlock", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1D50), 0));
        if (sub_0000000141A185D0(pLocal8) == pArg3->p00 && (long long)sub_0000000141A185F0(pLocal8, pArg1) == nLocal1)
            return pLocal7;
    }
    int nLocal9 = 0;
    for (;;)
    {
        if (nLocal9 >= pArg1->n3C)
        {
            void* pLocal10;
            int nLocal11;
            int nLocal12 = sub_0000000141A26660(pArg1, &pLocal10, &nLocal11);
            if (nLocal12 < 0)
                return nullptr;
            if (nLocal12 > 0)
                return nullptr;
            (void)(pArg1->p30 || (_wassert((wchar_t const*)L"m_entries", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1D67), 0));
            (void)(nLocal9 < pArg1->n3C || (_wassert((wchar_t const*)L"index < m_entries_count", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1D68), 0));
        }
        Object_141A250D0_2* pLocal13 = pArg1->p30[nLocal9];
        (void)(pLocal13 || (_wassert((wchar_t const*)L"pEntry", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1D6C), 0));
        (void)(!sub_0000000141A35A60(pLocal13) || (_wassert((wchar_t const*)L"!pEntry->EOS()", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1D6D), 0));
        Object_141A185F0* pLocal14 = (Object_141A185F0*)pLocal13->Slot1();
        (void)(pLocal14 || (_wassert((wchar_t const*)L"pBlock", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1D70), 0));
        if (sub_0000000141A185D0(pLocal14) != pArg3->p00)
        {
            ++nLocal9;
            continue;
        }
        long long nLocal15 = (long long)sub_0000000141A185F0(pLocal14, pArg1);
        if (nLocal15 < nLocal1)
        {
            ++nLocal9;
            continue;
        }
        if (nLocal15 > nLocal1)
            return nullptr;
        void* pLocal16 = sub_0000000141A2A4D0(pArg1->p00);
        (void)(pLocal16 || (_wassert((wchar_t const*)L"pTracks", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1D82), 0));
        int nLocal17 = (int)pArg3->p00;
        void* pLocal18 = sub_0000000141A1EB00(pLocal16, nLocal17);
        if (!pLocal18)
            return nullptr;
        void* pLocal19 = (void*)(long long)sub_0000000141A1A510(pLocal18);
        if (pLocal19 == (void*)2)
            return pLocal13;
        if (pLocal19 != (void*)1)
            return nullptr;
        if (!sub_0000000141A187A0((Object_141A187A0*)pLocal14))
            return nullptr;
        return pLocal13;
    }
}
