// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_143220CF0 Object_143220CF0;
struct Object_143220CF0
{
    char _unk0x00[0x1CE];
    short n1CE;                             // 0x1CE
    short n1D0;                             // 0x1D0
};

// 0x0000000143220CF0
void sub_0000000143220CF0(Object_143220CF0* pArg1, int* pArg2)
{
    pArg2[0] = pArg1->n1CE;
    pArg2[1] = pArg1->n1D0;
}
