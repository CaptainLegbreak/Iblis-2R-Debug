// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149D2B818[];   // 0x0000000149D2B818
extern int g_0000000149D2B82C;   // 0x0000000149D2B82C
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140348360
void sub_0000000140348360(int nArg1)
{
    g_0000000149D2B82C < 5 || (_wassert(L"sgnLastAppmode < APPMODE_STACK_SIZE", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 166), 0);
    ((int*)g_0000000149D2B818)[g_0000000149D2B82C] = nArg1;
    ++g_0000000149D2B82C;
}
