// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C29AD0;
struct Object_143C29AD0
{
    char _unk0x00[0x1E];
    unsigned char n1E;                      // 0x1E
};

void sub_0000000143C29A10(void*);   // 0x0000000143C29A10

// 0x0000000143C29AD0
void SetValue1E(Object_143C29AD0* pArg1, unsigned char nArg2)
{
    sub_0000000143C29A10(pArg1);
    pArg1->n1E = nArg2;
}
