// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419FC380;
struct Object_1419FC380_1;
struct Object_1419FC380_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x103];
    int n104;                               // 0x104
};
struct Object_1419FC380
{
    void* p00;                              // 0x00
    Object_1419FC380_1** p08;               // 0x08
    int* p10;                               // 0x10
    void** p18;                             // 0x18
};

extern char g_0000000149A43C50[];   // 0x0000000149A43C50
void sub_0000000140546760(void*, void*);   // 0x0000000140546760
void* sub_0000000140547950(void*, void*, ...);   // 0x0000000140547950

// 0x00000001419FC380
void sub_00000001419FC380(Object_1419FC380* pArg1, ...)
{
    void* pLocal1 = sub_0000000140547950(pArg1->p00, (void*)"%s index #%d (0x%x) (%p.#%d) is unused or changed", &(*pArg1->p08)->n00, (short)(unsigned short)(*pArg1->p10 >> 16), *pArg1->p10, *pArg1->p18, (*pArg1->p08)->n104);
    sub_0000000140546760(g_0000000149A43C50, &pLocal1);
}
