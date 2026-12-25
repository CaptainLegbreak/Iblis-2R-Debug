// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C51AA0;
struct Object_143C51AA0
{
    char _unk0x00[0x1B];
    unsigned char n1B;                      // 0x1B
};

void sub_0000000143C51D20(void*);   // 0x0000000143C51D20

// 0x0000000143C51AA0
void sub_0000000143C51AA0(Object_143C51AA0* pArg1, unsigned char nArg2)
{
    sub_0000000143C51D20(pArg1);
    pArg1->n1B = nArg2;
}
