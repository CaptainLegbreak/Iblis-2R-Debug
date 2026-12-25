// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C29B10;
struct Object_143C29B10
{
    char _unk0x00[0x1D];
    unsigned char n1D;                      // 0x1D
};

void sub_0000000143C29A50(void*);   // 0x0000000143C29A50

// 0x0000000143C29B10
void SetValue1D(Object_143C29B10* pArg1, unsigned char nArg2)
{
    sub_0000000143C29A50(pArg1);
    pArg1->n1D = nArg2;
}
