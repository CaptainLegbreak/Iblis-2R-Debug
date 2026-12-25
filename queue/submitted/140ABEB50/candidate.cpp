// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ABEB50;
struct Object_140ABEB50_1;
struct Object_140ABEB50_1
{
    int* p00;                               // 0x00
    int* p08;                               // 0x08
    void* p10;                              // 0x10
    Object_140ABEB50** p18;                 // 0x18
};
struct Object_140ABEB50
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

extern char g_00000001499A9E10[];   // 0x00000001499A9E10
void sub_0000000140AA9450(void*, void*, void*, void*, void*, void*);   // 0x0000000140AA9450

// 0x0000000140ABEB50
void sub_0000000140ABEB50(Object_140ABEB50_1* pArg1, ...)
{
    void* pLocal1 = &(*pArg1->p18)->n50;
    void* pLocal2 = pArg1->p10;
    int nLocal3 = *pArg1->p08 + 1;
    int nLocal4 = *pArg1->p00 + 2;
    sub_0000000140AA9450(g_00000001499A9E10, (void*)"Couldn't parse treasure class item!", &nLocal4, &nLocal3, pLocal2, pLocal1);
}
