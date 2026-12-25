// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149AEAA18[];   // 0x0000000149AEAA18
extern char g_0000000149AEAB38[];   // 0x0000000149AEAB38
int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050
void sub_0000000143719790(void*);   // 0x0000000143719790
int sub_0000000143719A20();   // 0x0000000143719A20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143717240
void* sub_0000000143717240(void* pArg1)
{
    if (sub_0000000143719A20())
    {
        return 0;
    }
    pArg1 && g_0000000149AEAA18 || (_wassert(L"mem && \"null mem passed to tlsf_create()\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\tlsf\\tlsf.c", 0x455), 0);
    if ((long long)pArg1 % 8)
    {
        sub_00000001417D5050(g_0000000149AEAB38, 8);
        return 0;
    }
    sub_0000000143719790(pArg1);
    return pArg1;
}
