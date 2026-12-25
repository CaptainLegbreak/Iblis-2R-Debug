// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EE9670;
struct Object_143EE9670_1;
struct Object_143EE9D80;
struct Object_143EE9670_1
{
    char _unk0x00[0x1DC];
    int n1DC;                               // 0x1DC
};
struct Object_143EE9670
{
    char _unk0x00[0x1A0];
    void* p1A0;                             // 0x1A0
};

void* sub_000000014040D610(void*, int, int, int, int);   // 0x000000014040D610
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000143EE9D80(Object_143EE9D80*, void*);   // 0x0000000143EE9D80
void* sub_0000000143EE9E20(void*, void*);   // 0x0000000143EE9E20
void* sub_0000000143EE9EC0(void*, void*);   // 0x0000000143EE9EC0

// 0x0000000143EE9670
void* sub_0000000143EE9670(Object_143EE9670* pArg1, void* pArg2, Object_143EE9670_1* pArg3)
{
    (void)(pArg1->p1A0 || (_wassert((wchar_t const*)L"m_itemListWidget", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleBaseListPanel.cpp", 367), 0));
    if (!pArg1->p1A0)
    {
        sub_000000014040D610(pArg2, 0, 0, 0, 0);
        return pArg2;
    }
    switch (pArg3->n1DC)
    {
    case 2:
        sub_0000000143EE9EC0(pArg1, pArg2);
        return pArg2;
    case 1:
        sub_0000000143EE9E20(pArg1, pArg2);
        return pArg2;
    case 0:
        sub_0000000143EE9D80((Object_143EE9D80*)pArg1, pArg2);
        return pArg2;
    }
    sub_000000014040D610(pArg2, 0, 0, 0, 0);
    return pArg2;
}
