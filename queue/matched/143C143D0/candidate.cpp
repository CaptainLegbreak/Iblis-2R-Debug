// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C143D0;
struct Object_143C143D0
{
    char _unk0x00[0x31];
    unsigned char n31;                      // 0x31
};

void sub_0000000143C14350(void*);   // 0x0000000143C14350

// 0x0000000143C143D0
void sub_0000000143C143D0(Object_143C143D0* pArg1, unsigned char nArg2)
{
    sub_0000000143C14350(pArg1);
    pArg1->n31 = nArg2;
}
