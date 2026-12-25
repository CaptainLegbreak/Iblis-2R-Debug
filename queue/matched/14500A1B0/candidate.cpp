// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14500A1B0;
struct Object_14500A1B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
};

extern char g_00000001493828F0[];   // 0x00000001493828F0
void* sub_0000000145008570(void*);   // 0x0000000145008570
void* sub_000000014500AD00(void*);   // 0x000000014500AD00

// 0x000000014500A1B0
void* sub_000000014500A1B0(Object_14500A1B0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014500AD00(pArg1);
    pArg1->p00 = g_00000001493828F0;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    sub_0000000145008570(&pArg1->n28);
    return pArg1;
}
