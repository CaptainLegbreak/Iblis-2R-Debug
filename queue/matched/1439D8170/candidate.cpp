// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D7300_1;
struct Object_1439D8080;
struct Object_1439D8080_1;
struct Object_1439D8170;
struct Object_1439D8170
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5];
    unsigned short n06;                     // 0x06
};
struct Object_1439D7300_1
{
    int n00;                                // 0x00
    char _unk0x04[0xB8C];
    void* apB90[1];                         // 0xB90
    char _unk0xB98[0x278];
    Object_1439D8080* pE10;                 // 0xE10
    long long nE18;                         // 0xE18
    unsigned long long nE20;                // 0xE20
};
struct Object_1439D8080
{
    char _unk0x00[0x6];
    unsigned short n06;                     // 0x06
};

extern int g_000000014B0E7EE0;   // 0x000000014B0E7EE0
void sub_00000001439D5F60(void*, int);   // 0x00000001439D5F60
void* sub_00000001439D6CB0(void*, void*);   // 0x00000001439D6CB0
void* sub_00000001439D7300(Object_1439D7300_1*, void*);   // 0x00000001439D7300
void* sub_00000001439D7550(void*, void*, void*);   // 0x00000001439D7550
void* sub_00000001439D79B0(void*);   // 0x00000001439D79B0
void* sub_00000001439D8000(void*);   // 0x00000001439D8000
void sub_00000001439D8080(Object_1439D8080_1*, Object_1439D8080*);   // 0x00000001439D8080
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439D8170
void* sub_00000001439D8170(Object_1439D7300_1* pArg1, unsigned long long nArg2)
{
    long long nLocal1 = nArg2 - 1;
    if (pArg1->apB90[nLocal1])
        return sub_00000001439D79B0(&pArg1->apB90[nLocal1]);
    if (pArg1->nE20 >= nArg2)
        return sub_00000001439D6CB0(pArg1, (void*)nArg2);
    Object_1439D8170* pLocal2 = (Object_1439D8170*)sub_00000001439D7300(pArg1, (void*)nArg2);
    if (pLocal2)
        return pLocal2;
    ++nLocal1;
    for (; (unsigned long long)nLocal1 < 32; ++nLocal1)
    {
        if (pArg1->apB90[nLocal1])
        {
            pLocal2 = (Object_1439D8170*)sub_00000001439D79B0(&pArg1->apB90[nLocal1]);
            break;
        }
    }
    if (pLocal2)
    {
        unsigned long long nLocal3 = (pLocal2->n06 >> 9 & 0x7F) + 1;
        (void)(nLocal3 > nArg2 || (_wassert((wchar_t const*)L"got_count > span_count", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 1019), 0));
        sub_00000001439D5F60(&pLocal2->n00, pArg1->n00);
        Object_1439D8080* pLocal4 = (Object_1439D8080*)sub_00000001439D7550(pArg1, pLocal2, (void*)nArg2);
        (void)((long long)((pLocal2->n06 >> 9 & 0x7F) + (pLocal4->n06 >> 9 & 0x7F) + 2) == nLocal3 || (_wassert((wchar_t const*)L"(size_t)(SPAN_COUNT(span->flags) + SPAN_COUNT(subspan->flags)) == got_count", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 0x401), 0));
        (void)((long long)((pLocal2->n06 >> 9 & 0x7F) + 1) == nArg2 || (_wassert((wchar_t const*)L"(size_t)SPAN_COUNT(span->flags) == span_count", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 0x402), 0));
        if (pArg1->nE20 == 0)
        {
            pArg1->nE20 = nLocal3 - nArg2;
            pArg1->pE10 = pLocal4;
            pArg1->nE18 = (long long)pLocal4 + (long long)(-((pLocal4->n06 >> 2 & 0x7F) + 1) * g_000000014B0E7EE0);
        }
        else
            sub_00000001439D8080((Object_1439D8080_1*)pArg1, pLocal4);
        return pLocal2;
    }
    nLocal1 = nArg2 - 1;
    pArg1->apB90[nLocal1] = sub_00000001439D8000((void*)nArg2);
    if (pArg1->apB90[nLocal1])
        return sub_00000001439D79B0(&pArg1->apB90[nLocal1]);
    return nullptr;
}
