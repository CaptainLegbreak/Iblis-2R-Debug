// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C190A0;
struct Object_143C190A0
{
    char _unk0x00[0x2A];
    unsigned char n2A;                      // 0x2A
};

void sub_0000000143C19340(void*);   // 0x0000000143C19340

// 0x0000000143C190A0
void sub_0000000143C190A0(Object_143C190A0* pArg1, unsigned char nArg2)
{
    sub_0000000143C19340(pArg1);
    pArg1->n2A = nArg2;
}
