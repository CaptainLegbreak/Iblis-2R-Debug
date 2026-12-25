// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A2A5E0;
struct Object_141A2A5E0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7F];
    void** pA0;                             // 0xA0
    int nA8;                                // 0xA8
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A2A5E0
void* sub_0000000141A2A5E0(Object_141A2A5E0* pArg1)
{
    if (!pArg1->pA0 || pArg1->nA8 <= 0)
        return &pArg1->n20;
    void* pLocal1 = pArg1->pA0[0];
    (void)(pLocal1 || (_wassert((const wchar_t*)L"pCluster", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x9BD), 0));
    return pLocal1;
}
