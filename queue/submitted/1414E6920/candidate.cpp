// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414E6920;
struct Object_1414E6920
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

void* sub_00000001414E69B0(void*);   // 0x00000001414E69B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001414E6920
void* sub_00000001414E6920(Object_1414E6920* pArg1, float fArg2, float fArg3, float fArg4, float fArg5)
{
    sub_00000001414E69B0(&pArg1->f00);
    pArg1->f00 = fArg2;
    pArg1->f04 = fArg3;
    pArg1->f08 = fArg4;
    pArg1->f0C = fArg5;
    return pArg1;
}
