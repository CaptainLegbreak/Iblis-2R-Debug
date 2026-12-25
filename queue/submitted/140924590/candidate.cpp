// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;

extern char g_0000000149E90AD0[];   // 0x0000000149E90AD0
bool sub_0000000140388CA0(unsigned char);   // 0x0000000140388CA0
void* sub_0000000140949B90(void*, void*);   // 0x0000000140949B90
void* sub_0000000140959A50(void*);   // 0x0000000140959A50
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140924590
D2DataTablesStrc const* DataTablesGetInstance(unsigned char nArg1)
{
    sub_0000000140388CA0(nArg1) >= sub_0000000140388CA0(1) && sub_0000000140388CA0(nArg1) <= sub_0000000140388CA0(3) || (_wassert(L"+gameVersion >= +GameVersion::First && +gameVersion <= +GameVersion::Last", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 126), 0);
    return (D2DataTablesStrc const*)sub_0000000140959A50(sub_0000000140949B90(g_0000000149E90AD0, (void*)(unsigned long long)(unsigned int)sub_0000000140388CA0(nArg1)));
}
