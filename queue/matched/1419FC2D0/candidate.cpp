// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419FC2D0;
struct Object_1419FC2D0_1;
struct Object_1419FC2D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xFF];
    int n100;                               // 0x100
};
struct Object_1419FC2D0
{
    void* p00;                              // 0x00
    Object_1419FC2D0_1** p08;               // 0x08
    short* p10;                             // 0x10
    int* p18;                               // 0x18
};

extern char g_0000000149A43BD0[];   // 0x0000000149A43BD0
void sub_0000000140546760(void*, void*);   // 0x0000000140546760
void* sub_0000000140547950(void*, void*, ...);   // 0x0000000140547950

// 0x00000001419FC2D0
void sub_00000001419FC2D0(Object_1419FC2D0* pArg1, ...)
{
    void* pLocal1 = sub_0000000140547950(pArg1->p00, (void*)"%s index #%d (0x%x) not in [0,#%d)", &(*pArg1->p08)->n00, *pArg1->p10, *pArg1->p18, (*pArg1->p08)->n100);
    sub_0000000140546760(g_0000000149A43BD0, &pLocal1);
}
