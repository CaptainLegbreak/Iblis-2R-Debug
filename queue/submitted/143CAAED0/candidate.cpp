// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CAAED0;
struct Object_143CAAED0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4C2D7];
    unsigned char n4C2D8;                   // 0x4C2D8
};

void sub_0000000143CAB6D0(void*);   // 0x0000000143CAB6D0
void sub_0000000143CAB710(void*);   // 0x0000000143CAB710

// 0x0000000143CAAED0
void sub_0000000143CAAED0(Object_143CAAED0* pArg1)
{
    sub_0000000143CAB710(&pArg1->n4C2D8);
    sub_0000000143CAB6D0(&pArg1->n00);
}
