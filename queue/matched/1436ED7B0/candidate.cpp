// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct OsWindowData;
struct OsWindowData
{
    char _unk0x00[0x6C];
    int minAspect;                          // 0x6C
    int maxAspect;                          // 0x70
};

void* Vec_1436ECC70(void*, int, int);   // 0x0000000140442DE0
void* sub_00000001436F3590(void*);   // 0x00000001436F3590

namespace OsWindow { void* MinBoundsSize(void* pArg1, void* pArg2); }

// 0x00000001436ED7B0
void* OsWindow::MinBoundsSize(void* pArg1, void* pArg2)
{
    OsWindowData* windowData = (OsWindowData*)sub_00000001436F3590(pArg1);
    Vec_1436ECC70(pArg2, windowData->minAspect, windowData->maxAspect);
    return pArg2;
}
