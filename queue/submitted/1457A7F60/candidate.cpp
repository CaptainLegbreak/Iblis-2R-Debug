// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A7F60;
struct Object_1457A7F60_1;
struct Object_1457A7F60_1
{
    char _unk0x00[0x1D8];
    void* p1D8;                             // 0x1D8
};
struct Object_1457A7F60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    void* p38;                              // 0x38
};

extern char g_000000014949F018[];   // 0x000000014949F018
void* sub_0000000145783ED0(void*, void*);   // 0x0000000145783ED0
void* sub_0000000145786640(void*);   // 0x0000000145786640

// 0x00000001457A7F60
void* sub_00000001457A7F60(Object_1457A7F60* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg1->p00 = g_000000014949F018;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg5;
    pArg1->p20 = pArg4;
    void* pLocal1 = &pArg1->n28;
    sub_0000000145783ED0(pLocal1, pArg6);
    pArg1->p38 = ((Object_1457A7F60_1*)sub_0000000145786640(&pArg1->n28))->p1D8;
    return pArg1;
}
