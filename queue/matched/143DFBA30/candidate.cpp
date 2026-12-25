// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DFBA30;
struct Object_143DFBA30
{
    char _unk0x00[0x94];
    unsigned char n94;                      // 0x94
};

void sub_0000000143DFB750(void*);   // 0x0000000143DFB750

// 0x0000000143DFBA30
void sub_0000000143DFBA30(Object_143DFBA30* pArg1, unsigned char nArg2)
{
    sub_0000000143DFB750(pArg1);
    pArg1->n94 = nArg2;
}
