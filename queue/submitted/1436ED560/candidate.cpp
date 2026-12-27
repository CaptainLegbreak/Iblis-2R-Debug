// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
extern "C" __declspec(dllimport) void ShowWindow(void*, int);

namespace OsWindow { void Show(void* pArg1, unsigned char activate); }

// 0x00000001436ED560
void OsWindow::Show(void* pArg1, unsigned char activate)
{
    ShowWindow(sub_0000000140340ED0(pArg1), activate ? 5 : 8);
}
