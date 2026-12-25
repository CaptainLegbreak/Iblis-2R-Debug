// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E30B60;
struct Object_143E30B60
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001403C2640(void*);   // 0x00000001403C2640

// 0x0000000143E30B60
void* sub_0000000143E30B60(Object_143E30B60* pArg1)
{
    sub_00000001403C2640(pArg1);
    return sub_000000014033DC20(&pArg1->n38);
}
