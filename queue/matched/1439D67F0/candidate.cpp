// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439D67F0;
struct Object_1439D67F0_1;
struct Object_1439D67F0_2;
struct Object_1439D67F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x5];
    unsigned short n06;                 // 0x06
};
struct Object_1439D67F0_1
{
    int n00;                            // 0x00
    char _unk0x04[0xE0C];
    void* pE10;                         // 0xE10
    void* pE18;                         // 0xE18
    void* pE20;                         // 0xE20
};
struct Object_1439D67F0_2
{
    char _unk0x00[0x6];
    unsigned short n06;                 // 0x06
};

extern int g_000000014B0E7EE0;   // 0x000000014B0E7EE0
void sub_00000001439D5F60(void*, int);   // 0x00000001439D5F60
int sub_00000001439DAA50(void*);   // 0x00000001439DAA50
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439D67F0
int sub_00000001439D67F0(Object_1439D67F0_1* pArg1, Object_1439D67F0* pArg2, unsigned long long nArg3)
{
    unsigned long long nLocal1 = (long long)((pArg2->n06 >> 9 & 127) + 1);
    !(pArg2->n06 & 1) || !(pArg2->n06 & 2) || (_wassert(L"!SPAN_HAS_FLAG(span->flags, SPAN_FLAG_MASTER) || !SPAN_HAS_FLAG(span->flags, SPAN_FLAG_SUBSPAN)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 602), 0);
    nLocal1 > 1 && nLocal1 < 127 || (_wassert(L"(current_count > 1) && (current_count < 127)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 603), 0);
    !pArg1->pE20 || (_wassert(L"!heap->spans_reserved", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 604), 0);
    (long long)((pArg2->n06 >> 9 & 127) + 1) == nLocal1 || (_wassert(L"(size_t)SPAN_COUNT(span->flags) == current_count", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 605), 0);
    nLocal1 > nArg3 || (_wassert(L"current_count > use_count", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 606), 0);
    pArg1->pE10 = &((char*)pArg2)[nArg3 * *(long long*)&g_000000014B0E7EE0];
    pArg1->pE20 = (void*)(nLocal1 - nArg3);
    if (!(pArg2->n06 & 3))
    {
        sub_00000001439D5F60(&pArg2->n00, pArg1->n00);
        pArg1->pE18 = pArg2;
        pArg2->n06 = (unsigned short)((unsigned short)(nLocal1 - 1) << 2 | 1 | (unsigned short)(nArg3 - 1) << 9);
        nLocal1 && nLocal1 < 128 || (_wassert(L"(current_count) && (current_count) < 128", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 615), 0);
        nArg3 && nArg3 < 128 || (_wassert(L"(use_count) && (use_count) < 128", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 615), 0);
        do
        {
        } while (false);
    }
    else
    {
        if (pArg2->n06 & 1)
        {
            sub_00000001439DAA50(&pArg2->n00) == pArg1->n00 || (_wassert(L"atomic_load32(&span->heap_id) == heap->id", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 620), 0);
            unsigned short nLocal2 = (unsigned short)((pArg2->n06 >> 2 & 127) + 1);
            (unsigned long long)(unsigned int)nLocal2 >= nLocal1 || (_wassert(L"remains >= current_count", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 622), 0);
            pArg1->pE18 = pArg2;
            pArg2->n06 = (unsigned short)((unsigned short)(nLocal2 - 1) << 2 | 1 | (unsigned short)(nArg3 - 1) << 9);
            nLocal2 && nLocal2 < 128 || (_wassert(L"(remains) && (remains) < 128", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 624), 0);
            nArg3 && nArg3 < 128 || (_wassert(L"(use_count) && (use_count) < 128", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 624), 0);
        }
        else
        {
            unsigned short nLocal3 = (unsigned short)((pArg2->n06 >> 2 & 127) + 1);
            Object_1439D67F0_2* pLocal4 = (Object_1439D67F0_2*)(&((char*)pArg2)[-nLocal3 * g_000000014B0E7EE0]);
            pArg1->pE18 = pLocal4;
            pLocal4->n06 & 1 || (_wassert(L"SPAN_HAS_FLAG(master->flags, SPAN_FLAG_MASTER)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 631), 0);
            (unsigned long long)(long long)((pLocal4->n06 >> 2 & 127) + 1) >= nLocal1 || (_wassert(L"(size_t)SPAN_REMAINS(master->flags) >= current_count", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 632), 0);
            pArg2->n06 = (unsigned short)((unsigned short)(nLocal3 - 1) << 2 | 2 | (unsigned short)(nArg3 - 1) << 9);
            nLocal3 && nLocal3 < 128 || (_wassert(L"(distance) && (distance) < 128", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 633), 0);
            nArg3 && nArg3 < 128 || (_wassert(L"(use_count) && (use_count) < 128", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 633), 0);
        }
    }
    if ((char*)pArg1->pE20 + ((pArg2->n06 >> 9 & 127) + 1) != (void*)nLocal1)
    {
        _wassert(L"(SPAN_COUNT(span->flags) + heap->spans_reserved) == current_count", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 635);
        return 0;
    }
}
