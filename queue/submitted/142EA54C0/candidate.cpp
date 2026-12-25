// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EA54C0;
struct Object_142EA54C0_1;
struct Object_142EA54C0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142EA54C0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140BC8B20(void*, void*);   // 0x0000000140BC8B20

// 0x0000000142EA54C0
unsigned char sub_0000000142EA54C0(void* pArg1, int nArg2, Object_142EA54C0_1* pArg3, Object_142EA54C0* pArg4)
{
    sub_0000000140BC8B20(&pArg4->n00, &pArg3->n00);
    return 1;
}
