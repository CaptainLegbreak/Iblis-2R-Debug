// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A233B0;
struct Object_141A233B0
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
};

void* sub_0000000141A22210(void*);   // 0x0000000141A22210
void* sub_0000000141A2A4F0(void*);   // 0x0000000141A2A4F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A233B0
void* sub_0000000141A233B0(Object_141A233B0* pArg1, void* pArg2)
{
    (void)(pArg2 || (_wassert((wchar_t const*)L"pSegment", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x996), 0));
    (void)(pArg1->n18 >= 0 || (_wassert((wchar_t const*)L"m_timecode >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x997), 0));
    void* pLocal1 = sub_0000000141A2A4F0(pArg2);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"pInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x99A), 0));
    long long nLocal2 = (long long)sub_0000000141A22210(pLocal1);
    (void)(nLocal2 >= 1 || (_wassert((wchar_t const*)L"scale >= 1", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x99D), 0));
    long long nLocal3 = nLocal2 * pArg1->n18;
    return (void*)nLocal3;
}
