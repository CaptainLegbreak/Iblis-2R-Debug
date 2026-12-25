// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415DAAE0;
struct Object_1415DAAE0
{
    char _unk0x00[0x67A];
    unsigned char n67A;                     // 0x67A
};

void sub_00000001415DAB40(void*);   // 0x00000001415DAB40

// 0x00000001415DAAE0
void sub_00000001415DAAE0(Object_1415DAAE0* pArg1)
{
    pArg1->n67A = 1;
    sub_00000001415DAB40(pArg1);
}
