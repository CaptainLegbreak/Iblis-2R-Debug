// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_143220CA0 Object_143220CA0;
struct Object_143220CA0
{
    char _unk0x00[0x1CA];
    short n1CA;                             // 0x1CA
    short n1CC;                             // 0x1CC
};

// 0x0000000143220CA0
void sub_0000000143220CA0(Object_143220CA0* pArg1, int* pArg2)
{
    pArg2[0] = pArg1->n1CA;
    pArg2[1] = pArg1->n1CC;
}
