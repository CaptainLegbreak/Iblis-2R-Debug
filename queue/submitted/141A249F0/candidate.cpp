// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A249F0;
struct Object_141A249F0
{
    char _unk0x00[0x30];
    void** p30;                             // 0x30
    char _unk0x38[0x4];
    int n3C;                                // 0x3C
};

int sub_0000000141A26660(void*, void*, void*);   // 0x0000000141A26660
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A249F0
int sub_0000000141A249F0(Object_141A249F0* pArg1, void** pArg2)
{
    if (pArg1->n3C <= 0)
    {
        void* pLocal1;
        int nLocal2;
        int nLocal3 = sub_0000000141A26660(pArg1, &pLocal1, &nLocal2);
        if (nLocal3 < 0)
        {
            *pArg2 = nullptr;
            return nLocal3;
        }
        if (pArg1->n3C <= 0)
        {
            *pArg2 = nullptr;
            return 0;
        }
    }
    (void)(pArg1->p30 || (_wassert((wchar_t const*)L"m_entries", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1CA8), 0));
    *pArg2 = pArg1->p30[0];
    (void)(*pArg2 || (_wassert((wchar_t const*)L"pFirst", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1CAB), 0));
    return 0;
}
