// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D8080;
struct Object_1439D8080_1;
struct Object_1439D8080_2;
struct Object_1439D8080_2
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x8];
};
struct Object_1439D8080_1
{
    char _unk0x00[0xB90];
    void* apB90[1];                         // 0xB90
    char _unk0xB98[0x100];
    Object_1439D8080_2 atC98[1];            // 0xC98
};
struct Object_1439D8080
{
    char _unk0x00[0x6];
    unsigned short n06;                     // 0x06
    int n08;                                // 0x08
};

void* sub_00000001439D7940(void*, void*);   // 0x00000001439D7940
void* sub_00000001439D7A40(void*, void*);   // 0x00000001439D7A40
void sub_00000001439D7F00(void*, void*);   // 0x00000001439D7F00
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439D8080
void sub_00000001439D8080(Object_1439D8080_1* pArg1, Object_1439D8080* pArg2)
{
    void* pLocal1 = (void*)(long long)((pArg2->n06 >> 9 & 0x7F) + 1);
    long long nLocal2 = (long long)((char*)pLocal1 - 1);
    if ((unsigned long long)sub_00000001439D7940(&pArg1->apB90[nLocal2], pArg2) <= (unsigned long long)pArg1->atC98[nLocal2].n00)
        return;
    pArg1->apB90[nLocal2] = sub_00000001439D7A40(pArg2, (void*)(unsigned long long)pArg1->atC98[nLocal2].n00);
    (void)(pArg2->n08 == pArg1->atC98[nLocal2].n00 || (_wassert((wchar_t const*)L"span->data.list.size == heap->span_counter[idx].cache_limit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 978), 0));
    sub_00000001439D7F00(pArg1, pArg2);
}
