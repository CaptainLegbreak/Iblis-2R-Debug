// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace OsWindow {
int CurrentWindowMode(void*);   // 0x00000001436EE5E0
}
void* OsGetMainWindow();   // 0x00000001436F0730
// iblis: differs the result is used here

// 0x0000000140447640
bool sub_0000000140447640(void* pArg1)
{
    return !OsWindow::CurrentWindowMode(OsGetMainWindow());
}
