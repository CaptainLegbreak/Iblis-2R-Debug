// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403405C0;
struct Object_1403405C0
{
    void* _unk0x00[2];
};

extern char g_0000000149944B48[];   // 0x0000000149944B48
extern int g_0000000149944B4C;   // 0x0000000149944B4C
extern int g_0000000149D2B51C;   // 0x0000000149D2B51C
extern void* g_0000000149D2B528;   // 0x0000000149D2B528
int sub_00000001403400B0(int, void*);   // 0x00000001403400B0
void sub_0000000140340280(int);   // 0x0000000140340280
void* sub_00000001403402F0(void*, int, void*);   // 0x00000001403402F0
bool sub_0000000140340A40(void*, void*);   // 0x0000000140340A40
void sub_0000000140340D70(void*);   // 0x0000000140340D70
void* sub_0000000140340EF0(void*);   // 0x0000000140340EF0
extern "C" __declspec(dllimport) void* RegisterServiceCtrlHandlerW(void*, void*);
extern "C" __declspec(dllimport) void SetServiceStatus(void*, void*);

// 0x00000001403405C0
void sub_00000001403405C0(int nArg1, void* pArg2)
{
    Object_1403405C0 tLocal1;
    sub_00000001403402F0(&tLocal1, nArg1, pArg2);
    if (sub_0000000140340A40(&tLocal1, nullptr))
    {
        sub_0000000140340D70(&tLocal1);
        return;
    }
    g_0000000149D2B51C = 1;
    g_0000000149D2B528 = RegisterServiceCtrlHandlerW((void*)L"DIABLO2SRV", (void*)sub_0000000140340280);
    SetServiceStatus(g_0000000149D2B528, g_0000000149944B48);
    sub_00000001403400B0(nArg1, sub_0000000140340EF0(&tLocal1));
    g_0000000149944B4C = 1;
    SetServiceStatus(g_0000000149D2B528, g_0000000149944B48);
    g_0000000149D2B51C = 0;
    sub_0000000140340D70(&tLocal1);
}
