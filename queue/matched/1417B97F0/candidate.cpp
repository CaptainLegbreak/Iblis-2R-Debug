// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417B97F0;
struct Object_1417B97F0_1;
struct Object_1417B97F0_1
{
    char _unk0x00[0xC];
};
struct Object_1417B97F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    Object_1417B97F0_1 t28;                 // 0x28
};

extern char g_0000000145FD9088[];   // 0x0000000145FD9088
extern Object_1417B97F0_1 g_0000000145FE0AB0;   // 0x0000000145FE0AB0
void* sub_0000000141064A50(void*);   // 0x0000000141064A50

// 0x00000001417B97F0
void* sub_00000001417B97F0(Object_1417B97F0* pArg1, void* pArg2)
{
    pArg1->p00 = g_0000000145FD9088;
    pArg1->p08 = pArg2;
    sub_0000000141064A50(&pArg1->n10);
    pArg1->t28 = g_0000000145FE0AB0;
    return pArg1;
}
