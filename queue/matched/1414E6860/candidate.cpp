// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414E6860;
struct Object_1414E6860
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

void* sub_00000001414E69B0(void*);   // 0x00000001414E69B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001414E6860
void* sub_00000001414E6860(Object_1414E6860* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    sub_00000001414E69B0(&pArg1->f00);
    float fLocal1 = 0.003921569f;
    pArg1->f00 = (float)nArg2 * fLocal1;
    pArg1->f04 = (float)nArg3 * fLocal1;
    pArg1->f08 = (float)nArg4 * fLocal1;
    pArg1->f0C = (float)nArg5 * fLocal1;
    return pArg1;
}
