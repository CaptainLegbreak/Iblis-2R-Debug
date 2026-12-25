// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A18C00;
struct Object_141A28790;
struct Object_141A28790
{
    char _unk0x00[0x30];
    void** p30;                             // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct Object_141A18C00
{
    virtual void* Slot0(int);
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
void* sub_0000000141A18B90(void*, void*, int, void*, void*);   // 0x0000000141A18B90
int sub_0000000141A18C00(Object_141A18C00*);   // 0x0000000141A18C00
void* sub_00000001437D5860(void*, void*);   // 0x00000001437D5860
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A28790
int sub_0000000141A28790(Object_141A28790* pArg1, void* pArg2, void* pArg3)
{
    (void)(pArg1->p30 || (_wassert((wchar_t const*)L"m_entries", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1C78), 0));
    (void)(pArg1->n38 > 0 || (_wassert((wchar_t const*)L"m_entries_size > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1C79), 0));
    (void)(pArg1->n3C >= 0 || (_wassert((wchar_t const*)L"m_entries_count >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1C7A), 0));
    (void)(pArg1->n3C < pArg1->n38 || (_wassert((wchar_t const*)L"m_entries_count < m_entries_size", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1C7B), 0));
    int nLocal1 = pArg1->n3C;
    Object_141A18C00** pLocal2 = (Object_141A18C00**)(&pArg1->p30[nLocal1]);
    Object_141A18C00** pLocal3 = pLocal2;
    void* pLocal4 = sub_00000001437D5860((void*)120, g_00000001483CA1F1);
    *pLocal3 = pLocal4 ? (Object_141A18C00*)sub_0000000141A18B90(pLocal4, pArg1, nLocal1, pArg2, pArg3) : nullptr;
    if (!*pLocal3)
        return -1;
    Object_141A18C00* pLocal5 = *pLocal3;
    int nLocal6 = sub_0000000141A18C00(pLocal5);
    if (nLocal6 == 0)
    {
        ++pArg1->n3C;
        return 0;
    }
    Object_141A18C00* pLocal7 = *pLocal3;
    void* pLocal8;
    if (pLocal7)
        pLocal8 = pLocal7->Slot0(1);
    else
        pLocal8 = nullptr;
    *pLocal3 = nullptr;
    return nLocal6;
}
