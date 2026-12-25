// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D7E10;
struct Object_1439D7E10_1;
struct Object_1439D7E10_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    long long n18;                          // 0x18
};
struct Object_1439D7E10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

extern long long g_000000014B0E7EF0;   // 0x000000014B0E7EF0
void sub_00000001439D5F60(void*, int);   // 0x00000001439D5F60
int sub_00000001439D5FB0(void*, int);   // 0x00000001439D5FB0
void* sub_00000001439D5FF0(void*);   // 0x00000001439D5FF0
void sub_00000001439D6010(void*, void*);   // 0x00000001439D6010
int sub_00000001439D74B0(void*, void*);   // 0x00000001439D74B0
int sub_00000001439DAA50(void*);   // 0x00000001439DAA50
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439D7E10
void sub_00000001439D7E10(Object_1439D7E10* pArg1)
{
    long long nLocal1 = (long long)sub_00000001439D5FF0(&pArg1->n00);
    Object_1439D7E10_1* pLocal2 = (Object_1439D7E10_1*)(nLocal1 & g_000000014B0E7EF0);
    while (pLocal2)
    {
        Object_1439D7E10_1* pLocal3 = (Object_1439D7E10_1*)(pLocal2->n18 & g_000000014B0E7EF0);
        sub_00000001439D5FB0(&pArg1->n08, -pLocal2->n08);
        sub_00000001439D74B0(nullptr, pLocal2);
        pLocal2 = pLocal3;
    }
    (void)(!sub_00000001439DAA50(&pArg1->n08) || (_wassert((wchar_t const*)L"!atomic_load32(&cache->size)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 943), 0));
    sub_00000001439D6010(&pArg1->n00, nullptr);
    sub_00000001439D5F60(&pArg1->n08, 0);
}
