// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
extern "C" __declspec(dllimport) int GetWindowLongW(void*, int);

namespace OsWindow { bool IsResizable(void* pArg1); }

// 0x00000001436EDAA0
bool OsWindow::IsResizable(void* pArg1)
{
    int style = GetWindowLongW(sub_0000000140340ED0(pArg1), -16);
    return (style & 0x40000) != 0;
}
