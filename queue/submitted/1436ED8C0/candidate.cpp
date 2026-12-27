// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
extern "C" __declspec(dllimport) void* GetActiveWindow();

namespace OsWindow { bool IsActive(void* pArg1); }

// 0x00000001436ED8C0
bool OsWindow::IsActive(void* pArg1)
{
    return (unsigned long long)GetActiveWindow() == (unsigned long long)sub_0000000140340ED0(pArg1);
}
