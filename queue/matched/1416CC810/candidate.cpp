// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001416CC800();   // 0x00000001416CC800
namespace OsWindow {
bool IsFullscreen(void*);   // 0x00000001436ED9C0
}

// 0x00000001416CC810
bool sub_00000001416CC810()
{
    void* pLocal1 = sub_00000001416CC800();
    if (pLocal1)
        return OsWindow::IsFullscreen(pLocal1);
    return false;
}
