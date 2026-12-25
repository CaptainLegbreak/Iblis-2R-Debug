// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014033A950_Object;

extern char g_000000014B019998[];   // 0x000000014B019998
extern void* g_000000014B0199A8;   // 0x000000014B0199A8
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000142D6C2B0(void*, int);   // 0x0000000142D6C2B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D56C40
void sub_0000000142D56C40()
{
    LogWrite((char const*)"TerrainSystem", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp", 0x8E9, (char const*)"Rebuilding all bins");
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_000000014B019998);
    for (int nLocal2 = 0; nLocal2 < 324; ++nLocal2)
    {
        sub_0000000142D6C2B0(g_000000014B0199A8, nLocal2);
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
