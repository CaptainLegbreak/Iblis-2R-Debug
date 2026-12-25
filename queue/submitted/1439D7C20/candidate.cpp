// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D7C20;
struct Object_1439D7C20_1;
struct Object_1439D7C20_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
};
struct Object_1439D7C20
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    long long n18;                          // 0x18
};

extern long long g_000000014B0E7EF0;   // 0x000000014B0E7EF0
int sub_00000001439D5F80(void*);   // 0x00000001439D5F80
int sub_00000001439D5FB0(void*, int);   // 0x00000001439D5FB0
void* sub_00000001439D5FF0(void*);   // 0x00000001439D5FF0
int sub_00000001439D6030(void*, void*, void*);   // 0x00000001439D6030
int sub_00000001439D74B0(void*, void*);   // 0x00000001439D74B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439D7C20
void sub_00000001439D7C20(void* pArg1, Object_1439D7C20_1* pArg2, Object_1439D7C20* pArg3, void* pArg4)
{
    (void)(pArg3->n08 == 1 || pArg3->p10 || (_wassert((wchar_t const*)L"(span->data.list.size == 1) || (span->next_span != 0)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 895), 0));
    int nLocal1 = pArg3->n08;
    if (sub_00000001439D5FB0(&pArg2->n08, nLocal1) > (int)pArg4)
    {
        sub_00000001439D74B0(pArg1, pArg3);
        sub_00000001439D5FB0(&pArg2->n08, -nLocal1);
        return;
    }
    long long nLocal2;
    long long nLocal3;
    do
    {
        nLocal3 = (long long)sub_00000001439D5FF0(&pArg2->n00);
        pArg3->n18 = nLocal3 & g_000000014B0E7EF0;
        nLocal2 = (long long)pArg3 | (long long)sub_00000001439D5F80(&pArg2->n0C) & ~g_000000014B0E7EF0;
    } while (!sub_00000001439D6030(&pArg2->n00, (void*)nLocal2, (void*)nLocal3));
}
