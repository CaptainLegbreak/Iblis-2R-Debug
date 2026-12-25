// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442D2890;
struct Object_1442D6C70;
struct Object_1442D6C70
{
    void* _unk0x00[2];
};

extern char g_0000000148A2E2B0[];   // 0x0000000148A2E2B0
extern char g_0000000148A2E3A0[];   // 0x0000000148A2E3A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001442D2890(void*, void*, Object_1442D2890*);   // 0x00000001442D2890
void sub_00000001443D2CC0(void*, void*);   // 0x00000001443D2CC0

// 0x00000001442D6C70
int sub_00000001442D6C70(int nArg1, void* pArg2)
{
    nArg1 >= 5 && nArg1 <= 9 || (_wassert(L"NEARESTMV <= m && m <= SPLITMV", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp8\\encoder\\rdopt.c", 793), 0);
    Object_1442D6C70 tLocal1;
    sub_00000001443D2CC0(&tLocal1, pArg2);
    return sub_00000001442D2890(g_0000000148A2E2B0, &tLocal1, (Object_1442D2890*)((void**)g_0000000148A2E3A0 + (nArg1 - 5)));
}
