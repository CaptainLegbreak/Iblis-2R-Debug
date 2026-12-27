// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B09E360[];   // 0x000000014B09E360
extern void* g_000000014B09E3D0;   // 0x000000014B09E3D0
namespace CDbgHelpDll {
int Load(void*);   // 0x00000001437E7DB0
// iblis: differs this caller does not show the class behind the pointer
}
namespace CDbgHelpDll {
void Unload(void*);   // 0x00000001437E8390
// iblis: differs this caller does not show the class behind the pointer
}

// 0x00000001437E7D50
int LogMiniDumpIsAvailable()
{
    int result = 0;
    if (CDbgHelpDll::Load(g_000000014B09E360))
    {
        result = g_000000014B09E3D0 ? 1 : 0;
        CDbgHelpDll::Unload(g_000000014B09E360);
    }
    return result;
}
