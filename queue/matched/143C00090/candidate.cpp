// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C00090;
struct Object_143C00090
{
    char _unk0x00[0x75];
    unsigned char n75;                      // 0x75
};

void sub_0000000143BFFD50(void*);   // 0x0000000143BFFD50

// 0x0000000143C00090
void sub_0000000143C00090(Object_143C00090* pArg1, unsigned char nArg2)
{
    sub_0000000143BFFD50(pArg1);
    pArg1->n75 = nArg2;
}
