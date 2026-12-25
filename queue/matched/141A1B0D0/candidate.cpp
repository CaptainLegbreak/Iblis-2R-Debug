// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A1B0D0;
struct Object_141A1B0D0_1;
struct Object_141A1B0D0_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_141A1B0D0
{
    virtual void Slot0();
    virtual void* Slot1();
};

void* sub_0000000141A185D0(void*);   // 0x0000000141A185D0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A1B0D0
unsigned char sub_0000000141A1B0D0(Object_141A1B0D0_1* pArg1, Object_141A1B0D0* pArg2)
{
    (void)(pArg2 || (_wassert((wchar_t const*)L"pBlockEntry", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x12B5), 0));
    void* pLocal1 = pArg2->Slot1();
    (void)(pLocal1 || (_wassert((wchar_t const*)L"pBlock", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x12B7), 0));
    (void)((long long)sub_0000000141A185D0(pLocal1) == (long long)pArg1->n24 || (_wassert((wchar_t const*)L"pBlock->GetTrackNumber() == m_info.number", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x12B8), 0));
    if (!pLocal1 || (long long)sub_0000000141A185D0(pLocal1) != (long long)pArg1->n24)
        return 0;
    return 1;
}
