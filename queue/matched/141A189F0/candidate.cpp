// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A189F0;
struct Object_141A189F0_1;
struct Object_141A189F0_1
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_141A189F0
{
    char _unk0x00[0x20];
    Object_141A189F0_1* p20;                // 0x20
    int n28;                                // 0x28
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A189F0
void* sub_0000000141A189F0(Object_141A189F0* pArg1, int nArg2)
{
    (void)(nArg2 >= 0 || (_wassert((wchar_t const*)L"idx >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1F7F), 0));
    (void)(nArg2 < pArg1->n28 || (_wassert((wchar_t const*)L"idx < m_frame_count", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1F80), 0));
    Object_141A189F0_1* pLocal1 = &pArg1->p20[nArg2];
    (void)(pLocal1->n00 > 0 || (_wassert((wchar_t const*)L"f.pos > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1F83), 0));
    (void)(pLocal1->n08 > 0 || (_wassert((wchar_t const*)L"f.len > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1F84), 0));
    return pLocal1;
}
