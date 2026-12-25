// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C32010;
struct Object_143C32010
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void sub_0000000143C32090(void*);   // 0x0000000143C32090

// 0x0000000143C32010
void SetAutoGold(Object_143C32010* pArg1, unsigned char nArg2)
{
    sub_0000000143C32090(pArg1);
    pArg1->n18 = nArg2;
}
