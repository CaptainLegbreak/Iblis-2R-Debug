// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B520E0;
struct Object_140B520E0
{
    void* p00;                              // 0x00
    int* p08;                               // 0x08
    unsigned char* p10;                     // 0x10
    unsigned char* p18;                     // 0x18
};

extern char g_00000001499BAB00[];   // 0x00000001499BAB00
void sub_0000000140546760(void*, void*);   // 0x0000000140546760
void* sub_0000000140B51FA0(void*, void*, ...);   // 0x0000000140B51FA0

// 0x0000000140B520E0
void sub_0000000140B520E0(Object_140B520E0* pArg1, ...)
{
    void* pLocal1 = sub_0000000140B51FA0(pArg1->p00, (void*)"Animating tiles missing Rarity %d Tile - Style %d Seq %d", *pArg1->p08, *pArg1->p10, *pArg1->p18);
    sub_0000000140546760(g_00000001499BAB00, &pLocal1);
}
