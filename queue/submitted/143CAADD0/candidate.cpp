// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CAADD0;
struct Object_143CAADD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1DA77];
    unsigned char n1DA78;                   // 0x1DA78
};

void sub_0000000143CAB650(void*);   // 0x0000000143CAB650
void sub_0000000143CAB790(void*);   // 0x0000000143CAB790

// 0x0000000143CAADD0
void sub_0000000143CAADD0(Object_143CAADD0* pArg1)
{
    sub_0000000143CAB790(&pArg1->n1DA78);
    sub_0000000143CAB650(&pArg1->n00);
}
