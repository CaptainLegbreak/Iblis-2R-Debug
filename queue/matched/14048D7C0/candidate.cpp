// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149D59E28[];   // 0x0000000149D59E28
extern char g_0000000149D59E80[];   // 0x0000000149D59E80
extern char g_0000000149D59E88[];   // 0x0000000149D59E88
// iblis: differs only its bytes are used here
extern char g_0000000149D59E90[];   // 0x0000000149D59E90
extern char g_0000000149D59E98[];   // 0x0000000149D59E98
extern void* g_0000000149D59ED0;   // 0x0000000149D59ED0
void sub_000000014048ECB0();   // 0x000000014048ECB0
void* sub_0000000140490DE0(void*, void*);   // 0x0000000140490DE0
void sub_0000000140490E70(void*, void*);   // 0x0000000140490E70
bool sub_0000000140490EA0(void*);   // 0x0000000140490EA0
bool sub_0000000140490EE0(void*);   // 0x0000000140490EE0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014048D7C0
void sub_000000014048D7C0()
{
    if (!sub_0000000140490EE0(g_0000000149D59E88))
    {
        return;
    }
    sub_0000000140490EE0(g_0000000149D59E88) || (_wassert(L"sgpGouraudTblX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 222), 0);
    sub_0000000140490EA0(g_0000000149D59E90) || (_wassert(L"sgpGouraudTblY", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 223), 0);
    sub_0000000140490EA0(g_0000000149D59E98) || (_wassert(L"sgpGouraudTblXVal", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 224), 0);
    sub_0000000140490EE0(g_0000000149D59E28) || (_wassert(L"sgpSubtileGouraudTbl", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 225), 0);
    sub_0000000140490EA0(g_0000000149D59E80) || (_wassert(L"sgpTileGouraudTbl", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 226), 0);
    sub_0000000140490E70(g_0000000149D59E88, 0);
    sub_0000000140490DE0(g_0000000149D59E90, 0);
    sub_0000000140490DE0(g_0000000149D59E98, 0);
    sub_0000000140490E70(g_0000000149D59E28, 0);
    sub_0000000140490DE0(g_0000000149D59E80, 0);
    g_0000000149D59ED0 = 0;
    sub_000000014048ECB0();
}
