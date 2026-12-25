// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_140B31CA0_Funcs;
struct Object_1436D41A0;
struct Object_1436D41A0
{
    char _unk0x00[0x80];
    void* p80;                          // 0x80
    void* p88;                          // 0x88
};

extern char g_0000000149AE3B38[];   // 0x0000000149AE3B38
extern sub_140B31CA0_Funcs* g_000000014B07C1D0;   // 0x000000014B07C1D0

// 0x00000001436D41A0
bool sub_00000001436D41A0()
{
    void* pLocal2;
    int nLocal1 = ((int (*)(void*, void*))((Object_1436D41A0*)g_000000014B07C1D0)->p88)(g_0000000149AE3B38, &pLocal2);
    if (!nLocal1)
    {
        ((void (*)(void*))((Object_1436D41A0*)g_000000014B07C1D0)->p80)(pLocal2);
    }
    return (!nLocal1) == false ? 0 : 1;
}
