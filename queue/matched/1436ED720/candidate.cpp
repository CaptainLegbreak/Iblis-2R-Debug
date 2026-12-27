// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140539230;
struct OsWindowData;
struct OsWindowData
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
};
struct Object_140539230
{
    void* _unk0x00[2];
};

void* sub_0000000140539230(Object_140539230*, int, int);   // 0x0000000140539230
void* sub_00000001436F3590(void*);   // 0x00000001436F3590
void* sub_00000001436FB9A0(void*, void*, void*);   // 0x00000001436FB9A0
// iblis: differs the types here are placeholders, and the code is the same

namespace OsWindow { void* CursorBounds(void* pArg1, void* pArg2); }

// 0x00000001436ED720
void* OsWindow::CursorBounds(void* pArg1, void* pArg2)
{
    OsWindowData* windowData = (OsWindowData*)sub_00000001436F3590(pArg1);
    void* pLocal2;
    void* pLocal3 = *(void**)sub_0000000140539230((Object_140539230*)(&pLocal2), windowData->n4C, windowData->n50);
    Object_140539230 tLocal4;
    void* pLocal5 = *(void**)sub_0000000140539230(&tLocal4, windowData->n54, windowData->n58);
    sub_00000001436FB9A0(pArg2, pLocal3, pLocal5);
    return pArg2;
}
