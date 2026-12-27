// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1437EA380)();
typedef void (*Fn_1437EA380_1)(int);
typedef void (*Fn_1437EA380_2)(void*);
struct Object_1437E8390;

extern char g_000000014B09E350[];   // 0x000000014B09E350
extern char g_000000014B09E360[];   // 0x000000014B09E360
extern Fn_1437EA380 g_000000014B09E398;   // 0x000000014B09E398
extern Fn_1437EA380_2 g_000000014B09E3B0;   // 0x000000014B09E3B0
extern Fn_1437EA380_1 g_000000014B09E3B8;   // 0x000000014B09E3B8
extern int g_000000014B09E3F4;   // 0x000000014B09E3F4
void sub_000000014033EAD0(void*);   // 0x000000014033EAD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014033FE80(void*);   // 0x000000014033FE80
// iblis: differs the types here are placeholders, and the code is the same
namespace CDbgHelpDll {
int Load(void*);   // 0x00000001437E7DB0
// iblis: differs the types here are placeholders, and the code is the same
}
namespace CDbgHelpDll {
void Unload(Object_1437E8390*);   // 0x00000001437E8390
}
int sSymInitialize();   // 0x00000001437EA280
// iblis: differs the result is used here
extern "C" __declspec(dllimport) void* GetCurrentProcess();

// 0x00000001437EA380
int sQuickStackWalkInit(int init)
{
    if (init != 0)
    {
        if (g_000000014B09E3F4 != 0)
            return 1;
        if (!CDbgHelpDll::Load(g_000000014B09E360))
            return 0;
        sub_000000014033EAD0(g_000000014B09E350);
        int symOptions = g_000000014B09E398();
        symOptions |= 16;
        g_000000014B09E3B8(symOptions);
        int success = sSymInitialize();
        sub_000000014033FE80(g_000000014B09E350);
        if (success == 0)
        {
            CDbgHelpDll::Unload((Object_1437E8390*)g_000000014B09E360);
            return 0;
        }
        g_000000014B09E3F4 = 1;
        return 1;
    }
    else
    {
        if (g_000000014B09E3F4 == 0)
            return 0;
        sub_000000014033EAD0(g_000000014B09E350);
        g_000000014B09E3B0(GetCurrentProcess());
        sub_000000014033FE80(g_000000014B09E350);
        CDbgHelpDll::Unload((Object_1437E8390*)g_000000014B09E360);
        g_000000014B09E3F4 = 0;
        return 1;
    }
}
