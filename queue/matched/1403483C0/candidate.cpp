// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140353270;

extern int g_0000000149945170;   // 0x0000000149945170
extern char g_0000000149D2B818[];   // 0x0000000149D2B818
extern int g_0000000149D2B82C;   // 0x0000000149D2B82C
void* sub_0000000140353270(Object_140353270*, Object_140353270*, Object_140353270*);   // 0x0000000140353270
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001403483C0
void sub_00000001403483C0()
{
    g_0000000149D2B82C || (_wassert(L"sgnLastAppmode != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 175), 0);
    sub_0000000140353270((Object_140353270*)g_0000000149D2B818, (Object_140353270*)((char*)g_0000000149D2B818 + 4), (Object_140353270*)((int*)g_0000000149D2B818 + g_0000000149D2B82C));
    --g_0000000149D2B82C;
    g_0000000149945170 = ((int*)g_0000000149D2B818)[g_0000000149D2B82C];
}
