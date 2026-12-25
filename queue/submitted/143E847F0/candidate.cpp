// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E847F0;
struct Object_143E847F0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void sub_0000000143E83D50(void*);   // 0x0000000143E83D50

// 0x0000000143E847F0
void sub_0000000143E847F0(Object_143E847F0* pArg1, unsigned char nArg2)
{
    sub_0000000143E83D50(pArg1);
    pArg1->n40 = nArg2;
}
