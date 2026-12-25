// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439D67F0;
struct Object_1439D67F0_1;
struct Object_1439D6CB0;
struct Object_1439D6CB0_1;
struct Object_1439D6CB0_2;
struct Object_1439D6CB0
{
    char _unk0x00[0xE10];
    void* pE10;                         // 0xE10
    void* pE18;                         // 0xE18
    unsigned long long nE20;            // 0xE20
};
struct Object_1439D6CB0_1
{
    char _unk0x00[0x6];
    unsigned short n06;                 // 0x06
    char _unk0x08[0x6];
    unsigned short n0E;                 // 0x0E
};
struct Object_1439D6CB0_2
{
    char _unk0x00[0x6];
    unsigned short n06;                 // 0x06
    char _unk0x08[0x6];
    unsigned short n0E;                 // 0x0E
};

extern void* g_000000014B0E7EB0;   // 0x000000014B0E7EB0
extern int g_000000014B0E7EE0;   // 0x000000014B0E7EE0
extern void* g_000000014B0E7EE8;   // 0x000000014B0E7EE8
void* sub_00000001439D66B0(void*, void*);   // 0x00000001439D66B0
// iblis: differs the result is used here
int sub_00000001439D67F0(Object_1439D67F0_1*, Object_1439D67F0*, unsigned long long);   // 0x00000001439D67F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439D6CB0
void* sub_00000001439D6CB0(Object_1439D6CB0* pArg1, void* pArg2)
{
    if (pArg2 <= (void*)pArg1->nE20)
    {
        Object_1439D6CB0_1* pLocal1 = (Object_1439D6CB0_1*)pArg1->pE10;
        pArg1->pE10 = &((char*)pLocal1)[(long long)pArg2 * *(long long*)&g_000000014B0E7EE0];
        pArg1->nE20 -= (unsigned long long)pArg2;
        unsigned short nLocal2 = (unsigned short)((unsigned long long)((char*)pLocal1 - (char*)pArg1->pE18) >> (long long)g_000000014B0E7EE8);
        pLocal1->n06 = (unsigned short)((unsigned short)(nLocal2 - 1) << 2 | 2 | (unsigned short)(long long)((char*)pArg2 - 1) << 9);
        nLocal2 && nLocal2 < 128 || (_wassert(L"(distance) && (distance) < 128", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 647), 0);
        pArg2 && pArg2 < (void*)128 || (_wassert(L"(span_count) && (span_count) < 128", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 647), 0);
        pLocal1->n0E = 0;
        return pLocal1;
    }
    void* pLocal3 = !pArg1->nE20 && pArg2 <= g_000000014B0E7EB0 ? g_000000014B0E7EB0 : pArg2;
    void* pLocal4 = 0;
    Object_1439D6CB0_2* pLocal5 = (Object_1439D6CB0_2*)sub_00000001439D66B0((void*)((long long)pLocal3 * *(long long*)&g_000000014B0E7EE0), &pLocal4);
    pLocal5->n06 = (unsigned short)((unsigned short)(long long)((char*)pLocal3 - 1) << 2 | (unsigned short)(long long)((char*)pLocal3 - 1) << 9);
    pLocal3 && pLocal3 < (void*)128 || (_wassert(L"(request_spans) && (request_spans) < 128", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 656), 0);
    pLocal3 && pLocal3 < (void*)128 || (_wassert(L"(request_spans) && (request_spans) < 128", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 656), 0);
    pLocal5->n0E = *(unsigned short*)((char*)&pLocal4 + 0);
    if (pLocal3 > pArg2)
    {
        sub_00000001439D67F0((Object_1439D67F0_1*)pArg1, (Object_1439D67F0*)pLocal5, (unsigned long long)pArg2);
    }
    return pLocal5;
}
