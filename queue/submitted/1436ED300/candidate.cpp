// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436ED300;
struct Object_1436ED300
{
    char _unk0x00[0xBC];
    unsigned char nBC;                      // 0xBC
};

extern unsigned char g_000000014B085C23;   // 0x000000014B085C23
void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
namespace OsWindow {
bool IsActive(void*);   // 0x00000001436ED8C0
}
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
void sub_00000001436F3700(void*, unsigned char);   // 0x00000001436F3700
extern "C" __declspec(dllimport) void ClipCursor(int);

namespace OsWindow { void ConfineCursor(void* pArg1, unsigned char confine); }

// 0x00000001436ED300
void OsWindow::ConfineCursor(void* pArg1, unsigned char confine)
{
    Object_1436ED300* windowData = (Object_1436ED300*)sub_00000001436F34F0(pArg1);
    void* handle = sub_0000000140340ED0(pArg1);
    if (confine)
    {
        windowData->nBC = 1;
        if (OsWindow::IsActive(pArg1) && !g_000000014B085C23)
            sub_00000001436F3700(handle, 1);
        return;
    }
    ClipCursor(0);
    windowData->nBC = 0;
}
