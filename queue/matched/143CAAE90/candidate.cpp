// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CAAE90;
struct Object_143CAAE90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x530E7];
    unsigned char n530E8;                   // 0x530E8
};

void sub_0000000143CAB6B0(void*);   // 0x0000000143CAB6B0
void sub_0000000143CAB750(void*);   // 0x0000000143CAB750

// 0x0000000143CAAE90
void sub_0000000143CAAE90(Object_143CAAE90* pArg1)
{
    sub_0000000143CAB750(&pArg1->n530E8);
    sub_0000000143CAB6B0(&pArg1->n00);
}
