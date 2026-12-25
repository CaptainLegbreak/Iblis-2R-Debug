// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DA8DD0;
struct Object_143DA8DD0
{
    char _unk0x00[0x50CAE4];
    unsigned char n50CAE4;                  // 0x50CAE4
};

int sub_00000001412CEE80(void*, int);   // 0x00000001412CEE80

// 0x0000000143DA8DD0
int sub_0000000143DA8DD0(Object_143DA8DD0* pArg1, int nArg2)
{
    return sub_00000001412CEE80(&pArg1->n50CAE4, nArg2);
}
