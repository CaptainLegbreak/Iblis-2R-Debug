// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436ED7B0;
struct Object_1436ED7B0
{
    char _unk0x00[0x6C];
    int n6C;                                // 0x6C
    int n70;                                // 0x70
};

void* Vec_1436ECC70(void*, int, int);   // 0x0000000140442DE0
void* sub_00000001436F3590(void*);   // 0x00000001436F3590

namespace OsWindow { void* MinBoundsSize(void* pArg1, void* pArg2); }

// 0x00000001436ED7B0
void* OsWindow::MinBoundsSize(void* pArg1, void* pArg2)
{
    Object_1436ED7B0* windowData = (Object_1436ED7B0*)sub_00000001436F3590(pArg1);
    Vec_1436ECC70(pArg2, windowData->n6C, windowData->n70);
    return pArg2;
}
