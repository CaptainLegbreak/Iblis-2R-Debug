// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429B5240;
struct Object_1429B5240
{
    void* p00;                              // 0x00
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};

// 0x00000001429B5240
void* sub_00000001429B5240(Object_1429B5240* pArg1)
{
    if (pArg1->n0C & 0x4000000)
        return (void*)"(Popup)";
    if (pArg1->n0C & 0x400 && !strcmp((const char*)pArg1->p00, "##MainMenuBar"))
        return (void*)"(Main menu bar)";
    return (void*)"(Untitled)";
}
