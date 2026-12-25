// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14048E9B0_1;
struct Object_14048D930;
struct Object_14048D930
{
    void* _unk0x00[2];
};

extern Object_14048E9B0_1 g_0000000149D56D00[];   // 0x0000000149D56D00
extern char g_0000000149D59E28[];   // 0x0000000149D59E28
extern char g_0000000149D59E80[];   // 0x0000000149D59E80
extern char g_0000000149D59E88[];   // 0x0000000149D59E88
// iblis: differs only its bytes are used here
extern char g_0000000149D59E90[];   // 0x0000000149D59E90
extern char g_0000000149D59E98[];   // 0x0000000149D59E98
void* sub_000000014048E870(void*, int, int);   // 0x000000014048E870
void* sub_000000014048E9B0(void*, int, int);   // 0x000000014048E9B0
void* sub_000000014048EB50(void*, int, int);   // 0x000000014048EB50
void sub_0000000140490CA0(void*);   // 0x0000000140490CA0
void sub_0000000140490D00(void*);   // 0x0000000140490D00
void* sub_0000000140490D80(void*, void*);   // 0x0000000140490D80
void sub_0000000140490E10(void*, void*);   // 0x0000000140490E10
bool sub_0000000140490EA0(void*);   // 0x0000000140490EA0
bool sub_0000000140490EE0(void*);   // 0x0000000140490EE0
void* sub_00000001416D3FF0(void*);   // 0x00000001416D3FF0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014048D930
void sub_000000014048D930()
{
    !sub_0000000140490EE0(g_0000000149D59E88) || (_wassert(L"!sgpGouraudTblX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 176), 0);
    !sub_0000000140490EA0(g_0000000149D59E90) || (_wassert(L"!sgpGouraudTblY", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 177), 0);
    !sub_0000000140490EA0(g_0000000149D59E98) || (_wassert(L"!sgpGouraudTblXVal", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 178), 0);
    !sub_0000000140490EE0(g_0000000149D59E28) || (_wassert(L"!sgpSubtileGouraudTbl", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 179), 0);
    !sub_0000000140490EA0(g_0000000149D59E80) || (_wassert(L"!sgpTileGouraudTbl", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 180), 0);
    sub_00000001416D3FF0(g_0000000149D56D00);
    void* pLocal1;
    sub_0000000140490E10(g_0000000149D59E88, sub_000000014048E9B0(&pLocal1, 32, 8));
    sub_0000000140490D00(&pLocal1);
    void* pLocal2;
    sub_0000000140490D80(g_0000000149D59E90, sub_000000014048E870(&pLocal2, 32, 16));
    sub_0000000140490CA0(&pLocal2);
    void* pLocal3;
    sub_0000000140490D80(g_0000000149D59E98, sub_000000014048E870(&pLocal3, 32, 32));
    sub_0000000140490CA0(&pLocal3);
    void* pLocal4;
    sub_0000000140490E10(g_0000000149D59E28, sub_000000014048EB50(&pLocal4, 32, 32));
    sub_0000000140490D00(&pLocal4);
    Object_14048D930 tLocal5;
    sub_0000000140490D80(g_0000000149D59E80, sub_000000014048E870(&tLocal5, 32, 40));
    sub_0000000140490CA0(&tLocal5);
}
