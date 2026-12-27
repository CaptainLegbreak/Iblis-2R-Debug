// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436ED9C0;
struct Object_1436ED9C0
{
    char _unk0x00[0x7C];
    int n7C;                                // 0x7C
};

void* sub_00000001436F3590(void*);   // 0x00000001436F3590

namespace OsWindow { bool IsFullscreen(void* pArg1); }

// 0x00000001436ED9C0
bool OsWindow::IsFullscreen(void* pArg1)
{
    return ((Object_1436ED9C0*)sub_00000001436F3590(pArg1))->n7C != 0;
}
