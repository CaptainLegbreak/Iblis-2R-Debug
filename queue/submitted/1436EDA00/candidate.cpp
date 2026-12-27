// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
extern "C" __declspec(dllimport) int IsZoomed(void*);

namespace OsWindow { bool IsMaximized(void* pArg1); }

// 0x00000001436EDA00
bool OsWindow::IsMaximized(void* pArg1)
{
    return IsZoomed(sub_0000000140340ED0(pArg1)) != 0;
}
