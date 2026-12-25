// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A22230;
struct Object_141A22230
{
    char _unk0x00[0x28];
    long long n28;                          // 0x28
    double d30;                             // 0x30
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A22230
void* sub_0000000141A22230(Object_141A22230* pArg1)
{
    if (0.0 > pArg1->d30)
        return (void*)-1;
    (void)(pArg1->n28 >= 1 || (_wassert((const wchar_t*)L"m_timecodeScale >= 1", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xFD1), 0));
    double dLocal1 = pArg1->d30 * (double)pArg1->n28;
    void* pLocal2 = (void*)(long long)dLocal1;
    return pLocal2;
}
