// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149D2B818[];   // 0x0000000149D2B818
extern int g_0000000149D2B82C;   // 0x0000000149D2B82C
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000140348360
void sub_0000000140348360(int nArg1)
{
    (void)(g_0000000149D2B82C < 5 || (_wassert((const wchar_t*)L"sgnLastAppmode < APPMODE_STACK_SIZE", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 166), 0));
    g_0000000149D2B818[g_0000000149D2B82C] = nArg1;
    ++g_0000000149D2B82C;
}
