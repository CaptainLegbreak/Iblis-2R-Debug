// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D8080;
struct Object_1439D8080_1;
struct Object_1439D8F50;
struct Object_1439D8F50_1;
struct Object_1439D8F50_1
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x8];
};
struct Object_1439D8F50
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1439D8080
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
};
struct Object_1439D8080_1
{
    char _unk0x00[0xC94];
    Object_1439D8F50_1 atC94[1];            // 0xC94
    char _unk0xCA0[0x180];
    void* pE20;                             // 0xE20
};

int sub_00000001439D67F0(void*, void*, void*);   // 0x00000001439D67F0
void sub_00000001439D8080(Object_1439D8080_1*, Object_1439D8080*);   // 0x00000001439D8080
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439D8F50
void sub_00000001439D8F50(Object_1439D8080_1* pArg1, Object_1439D8080* pArg2)
{
    Object_1439D8F50* pLocal1 = (Object_1439D8F50*)((unsigned long long)(unsigned int)pArg2->n04 - 123);
    long long nLocal2 = (long long)(&pLocal1->n01);
    (void)((long long)((pArg2->n06 >> 9 & 0x7F) + 1) == nLocal2 || (_wassert((wchar_t const*)L"(size_t)SPAN_COUNT(span->flags) == span_count", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 0x51A), 0));
    (void)(pArg2->n04 >= 123 || (_wassert((wchar_t const*)L"span->size_class >= SIZE_CLASS_COUNT", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 0x51B), 0));
    (void)(pLocal1 < (Object_1439D8F50*)32 || (_wassert((wchar_t const*)L"idx < LARGE_CLASS_COUNT", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 0x51C), 0));
    (void)(pArg1->atC94[(long long)pLocal1].n00 > 0 || (_wassert((wchar_t const*)L"heap->span_counter[idx].current_allocations > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 0x51E), 0));
    if (pArg1->atC94[(long long)pLocal1].n00 != 0)
        --pArg1->atC94[(long long)pLocal1].n00;
    if (!pArg1->pE20 && (unsigned long long)nLocal2 > 1)
    {
        sub_00000001439D67F0(pArg1, pArg2, (void*)1);
        nLocal2 = 1;
    }
    sub_00000001439D8080(pArg1, pArg2);
}
