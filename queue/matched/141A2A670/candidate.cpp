// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A2A670;
struct Object_141A2A670
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7F];
    void* pA0;                          // 0xA0
    int nA8;                            // 0xA8
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A2A670
void* sub_0000000141A2A670(Object_141A2A670* pArg1)
{
    if (!pArg1->pA0 || pArg1->nA8 <= 0)
    {
        return &pArg1->n20;
    }
    int nLocal2 = pArg1->nA8 - 1;
    void* pLocal1 = (void*)((long long*)pArg1->pA0)[nLocal2];
    pLocal1 || (_wassert(L"pCluster", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x9C9), 0);
    return pLocal1;
}
