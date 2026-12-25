// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EB00(void*);   // 0x000000014033EB00
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001439E2B30
void* sub_00000001439E2B30(long long nArg1)
{
    (void)((unsigned long long)nArg1 > 0 || (_wassert((const wchar_t*)L"count > 0", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_concurrentqueue.h", 0x5C4), 0));
    return sub_000000014033EB00((void*)(nArg1 * 0x1028));
}
