// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439DDB70;
struct Object_1439DDB70
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};

bool sub_00000001439DDAD0(void*);   // 0x00000001439DDAD0
// iblis: differs this caller does not show the class behind the pointer
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001439DDB70
bool sub_00000001439DDB70(Object_1439DDB70* pArg1, long long nArg2)
{
    (void)((unsigned long long)nArg2 <= 0x40000 || (_wassert((const wchar_t*)L"len <= TargetFrameSize", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\TracyProfiler.cpp", 0x828), 0));
    bool bLocal1 = true;
    if ((unsigned long long)((long long)(pArg1->n88 - pArg1->n8C) + nArg2) > 0x40000)
        bLocal1 = sub_00000001439DDAD0(pArg1);
    return bLocal1;
}
