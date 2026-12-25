// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14298DB50;
struct Object_14298DB50
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned long long n08;             // 0x08
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014298DB50
int sub_000000014298DB50(Object_14298DB50* pArg1, unsigned long long nArg2)
{
    nArg2 >= pArg1->n08 && (void*)nArg2 < (void*)(pArg1->n08 + (long long)pArg1->n00 * 32) || (_wassert(L"it >= Data && it < Data + Size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.h", 0x575), 0);
    void* pLocal1 = (void*)((long long)(nArg2 - pArg1->n08) >> 5);
    return *(int*)((char*)&pLocal1 + 0);
}
