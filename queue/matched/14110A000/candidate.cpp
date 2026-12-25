// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14110A000;
struct Object_14110A000
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

// 0x000000014110A000
void* sub_000000014110A000(Object_14110A000* pArg1, float fArg2, float fArg3, float fArg4)
{
    pArg1->f00 = fArg2;
    pArg1->f04 = fArg3;
    pArg1->f08 = fArg4;
    pArg1->f0C = 1.0f;
    return pArg1;
}
