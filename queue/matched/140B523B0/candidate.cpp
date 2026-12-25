// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B523B0;
struct Object_140B523B0
{
    void* p00;                              // 0x00
    unsigned char* p08;                     // 0x08
    unsigned char* p10;                     // 0x10
};

extern char g_00000001499BAAC0[];   // 0x00000001499BAAC0
void sub_0000000140546760(void*, void*);   // 0x0000000140546760
void* sub_0000000140B51FA0(void*, void*, ...);   // 0x0000000140B51FA0

// 0x0000000140B523B0
void sub_0000000140B523B0(Object_140B523B0* pArg1, ...)
{
    void* pLocal1 = sub_0000000140B51FA0(pArg1->p00, (void*)"Animating tiles missing Rarity 0 Tile - Style %d Seq %d", *pArg1->p08, *pArg1->p10);
    sub_0000000140546760(g_00000001499BAAC0, &pLocal1);
}
