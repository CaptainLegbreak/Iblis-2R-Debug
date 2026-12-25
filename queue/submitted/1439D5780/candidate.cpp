// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D63D0_1;
struct Object_1439D7300_1;
struct Object_1439D7A40;
struct Object_1439D7F00;
struct Object_1439D63D0_1
{
    char _unk0x00[0xB90];
    Object_1439D7A40* apB90[1];             // 0xB90
    char _unk0xB98[0x2A8];
    long long nE40;                         // 0xE40
};
struct Object_1439D7A40
{
    char _unk0x00[0x6];
    unsigned short n06;                     // 0x06
};

extern long long g_000000014B0E7ED0;   // 0x000000014B0E7ED0
extern char g_000000014B0E82DC[];   // 0x000000014B0E82DC
extern char g_000000014B0E87D8[];   // 0x000000014B0E87D8
extern char g_000000014B0E87E0[];   // 0x000000014B0E87E0
int sub_00000001439D5F80(void*);   // 0x00000001439D5F80
int sub_00000001439D5FB0(void*, int);   // 0x00000001439D5FB0
void* sub_00000001439D5FF0(void*);   // 0x00000001439D5FF0
int sub_00000001439D6030(void*, void*, void*);   // 0x00000001439D6030
void* sub_00000001439D6090();   // 0x00000001439D6090
void sub_00000001439D60C0(void*);   // 0x00000001439D60C0
int sub_00000001439D63D0(Object_1439D63D0_1*, long long);   // 0x00000001439D63D0
void* sub_00000001439D7300(Object_1439D7300_1*, void*);   // 0x00000001439D7300
void* sub_00000001439D7A40(Object_1439D7A40*, long long);   // 0x00000001439D7A40
void sub_00000001439D7F00(void*, Object_1439D7F00*);   // 0x00000001439D7F00
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439D5780
void sub_00000001439D5780()
{
    Object_1439D63D0_1* pLocal1 = (Object_1439D63D0_1*)sub_00000001439D6090();
    if (!pLocal1)
        return;
    sub_00000001439D63D0(pLocal1, 0);
    sub_00000001439D7300((Object_1439D7300_1*)pLocal1, nullptr);
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < 32; ++nLocal2)
    {
        Object_1439D7A40* pLocal3 = pLocal1->apB90[nLocal2];
        long long nLocal4 = nLocal2 + 1;
        while (pLocal3)
        {
            (void)((long long)((pLocal3->n06 >> 9 & 0x7F) + 1) == nLocal4 || (_wassert((wchar_t const*)L"(size_t)SPAN_COUNT(span->flags) == span_count", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 0x6D7), 0));
            Object_1439D7A40* pLocal5 = (Object_1439D7A40*)sub_00000001439D7A40(pLocal3, (long long)(nLocal2 == 0 ? (void*)16 : (void*)((unsigned long long)4 / nLocal4)));
            sub_00000001439D7F00(nullptr, (Object_1439D7F00*)pLocal3);
            pLocal3 = pLocal5;
        }
        pLocal1->apB90[nLocal2] = nullptr;
    }
    long long nLocal6;
    long long nLocal7;
    do
    {
        nLocal7 = (long long)sub_00000001439D5FF0(g_000000014B0E87D8);
        pLocal1->nE40 = nLocal7 & g_000000014B0E7ED0;
        long long nLocal8 = sub_00000001439D5F80(g_000000014B0E82DC);
        nLocal6 = (long long)pLocal1 | nLocal8 & ~g_000000014B0E7ED0;
    } while (!sub_00000001439D6030(g_000000014B0E87D8, (void*)nLocal6, (void*)nLocal7));
    sub_00000001439D60C0(nullptr);
    sub_00000001439D5FB0(g_000000014B0E87E0, -1);
}
