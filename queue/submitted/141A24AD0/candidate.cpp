// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A24AD0;
struct Object_141A24AD0_1;
struct Object_141A24AD0_1
{
    char _unk0x00[0x30];
    void** p30;                             // 0x30
    char _unk0x38[0x4];
    int n3C;                                // 0x3C
};
struct Object_141A24AD0
{
    void* _unk0x00[2];
};

int sub_0000000141A26660(void*, void*, void*);   // 0x0000000141A26660
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A24AD0
int sub_0000000141A24AD0(Object_141A24AD0_1* pArg1, void** pArg2)
{
    for (;;)
    {
        Object_141A24AD0 tLocal1;
        void* pLocal2;
        int nLocal3 = sub_0000000141A26660(pArg1, &tLocal1, &pLocal2);
        if (nLocal3 < 0)
        {
            *pArg2 = nullptr;
            return nLocal3;
        }
        if (nLocal3 > 0)
            break;
    }
    if (pArg1->n3C <= 0)
    {
        *pArg2 = nullptr;
        return 0;
    }
    (void)(pArg1->p30 || (_wassert((wchar_t const*)L"m_entries", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1CC5), 0));
    int nLocal4 = pArg1->n3C - 1;
    *pArg2 = pArg1->p30[nLocal4];
    (void)(*pArg2 || (_wassert((wchar_t const*)L"pLast", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1CCA), 0));
    return 0;
}
