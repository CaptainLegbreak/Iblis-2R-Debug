// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F1990;
struct Object_1431F1990
{
    char _unk0x00[0x310];
    unsigned char n310;                     // 0x310
};

void sub_00000001431F1D80(void*);   // 0x00000001431F1D80

// 0x00000001431F1990
void sub_00000001431F1990(Object_1431F1990* pArg1)
{
    sub_00000001431F1D80(&pArg1->n310);
}
