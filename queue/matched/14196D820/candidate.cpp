// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14196D820;
struct Object_14196D820_1;
struct Object_14196D820_2;
struct Object_14196D820_3;
struct Object_14196D820
{
    void* _unk0x00[512];
};
struct Object_14196D820_1
{
    void* _unk0x00[512];
};
struct Object_14196D820_2
{
    void* _unk0x00[32];
};
struct Object_14196D820_3
{
    long long _unk0x00[512];
};

extern char g_00000001460062C7[];   // 0x00000001460062C7
extern char g_0000000146006312[];   // 0x0000000146006312
extern void* g_0000000149A3E2B0[];   // 0x0000000149A3E2B0
extern void* g_000000014ADE0030;   // 0x000000014ADE0030
void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
int sub_0000000140BA0920(void*, void*, void*);   // 0x0000000140BA0920
void sub_0000000141962730();   // 0x0000000141962730
char const* ERRORMANAGER_StripSourcePath(void*);   // 0x0000000141969FB0
void sub_000000014196A760(void*, void*, int);   // 0x000000014196A760
void sub_0000000141970B60(void*, void*);   // 0x0000000141970B60
void sub_00000001436E8C80(void*, int, int, void*, void*);   // 0x00000001436E8C80
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000143ACF5C0(void*, void*);   // 0x0000000143ACF5C0

// 0x000000014196D820
void sub_000000014196D820(int nArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5)
{
    Object_14196D820 tLocal1;
    if (pArg2)
    {
        SStrPrintf((char*)(&tLocal1), 0x1000, "--------  FILE: %s    LINE: %d  --------\n\n", (void*)ERRORMANAGER_StripSourcePath(pArg2), nArg3);
        sub_000000014196A760(g_00000001460062C7, &tLocal1, 1);
    }
    pArg4 || (_wassert(L"szFormat != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\ErrorManager.cpp", 0x6DD), 0);
    Object_14196D820_1 tLocal4;
    if (pArg4)
    {
        sub_0000000140BA0920(&tLocal1, pArg4, pArg5);
        if (pArg2)
        {
            void* pLocal2 = (void*)ERRORMANAGER_StripSourcePath(pArg2);
            void* pLocal3 = (void*)((long long*)g_0000000149A3E2B0)[nArg1];
            SStrPrintf((char*)(&tLocal4), 0x1000, "%s\nLocation : %s, line #%d\nExpression : %s", pLocal3, pLocal2, nArg3, &tLocal1);
        }
        else
        {
            sub_0000000141970B60(&tLocal4, &tLocal1);
        }
    }
    else
    {
        void* pLocal5 = (void*)ERRORMANAGER_StripSourcePath(pArg2);
        void* pLocal6 = (void*)((long long*)g_0000000149A3E2B0)[nArg1];
        SStrPrintf((char*)(&tLocal4), 0x1000, "%s\nLocation : %s, line #%d", pLocal6, pLocal5, nArg3);
    }
    Object_14196D820_2 tLocal7;
    SStrPrintf((char*)(&tLocal7), 256, "%s Error", g_000000014ADE0030);
    Object_14196D820_3 tLocal8;
    sub_0000000141970B60(&tLocal8, &tLocal4);
    sub_0000000143ACF5C0(&tLocal4, (void*)"\n");
    sub_000000014033CA50((void*)"%s", &tLocal4);
    sub_000000014196A760(g_0000000146006312, &tLocal4, 0);
    sub_0000000141962730();
    sub_00000001436E8C80(0, 0, 2, &tLocal8, &tLocal7);
}
