// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436EE5E0;
struct Object_1436EE5E0
{
    char _unk0x00[0x7C];
    int n7C;                            // 0x7C
};

namespace OsWindow {
bool IsFullscreen(void*);   // 0x00000001436ED9C0
}
void* sub_00000001436F3590(void*);   // 0x00000001436F3590

namespace OsWindow { int CurrentWindowMode(void* pArg1); }

// 0x00000001436EE5E0
int OsWindow::CurrentWindowMode(void* pArg1)
{
    return OsWindow::IsFullscreen(pArg1) ? ((Object_1436EE5E0*)sub_00000001436F3590(pArg1))->n7C : 0;
}
