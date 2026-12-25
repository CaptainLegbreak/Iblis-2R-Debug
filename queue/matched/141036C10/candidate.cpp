// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141036C10;
struct Object_141036C10_1;
struct Object_141036C10_1
{
    Object_141036C10** p00;                 // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_141036C10
{
    unsigned char n00;                      // 0x00
};

extern char g_00000001499F7308[];   // 0x00000001499F7308
void sub_0000000141030B10(void*, void*, void*, void*, void*, void*);   // 0x0000000141030B10

// 0x0000000141036C10
void sub_0000000141036C10(Object_141036C10_1* pArg1, ...)
{
    sub_0000000141030B10(g_00000001499F7308, (void*)"Could not find valid upgrade for item!", &(*pArg1->p00)->n00, pArg1->p08, pArg1->p10, pArg1->p18);
}
