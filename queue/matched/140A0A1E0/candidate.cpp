// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014090D9B0(void*);   // 0x000000014090D9B0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000140A0A1E0
int sub_0000000140A0A1E0(void* pArg1)
{
    int* pLocal1 = (int*)sub_000000014090D9B0(pArg1);
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptEnv", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 606), 0));
    return *pLocal1;
}
