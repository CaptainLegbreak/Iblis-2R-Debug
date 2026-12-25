// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435312D0;
struct Object_1435312D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x4F];
    unsigned char nA8;                      // 0xA8
};

void sub_0000000143530700(void*);   // 0x0000000143530700
void sub_0000000143530D80(void*);   // 0x0000000143530D80
void sub_0000000143530DE0(void*);   // 0x0000000143530DE0
void sub_0000000143530E40(void*);   // 0x0000000143530E40

// 0x00000001435312D0
void sub_00000001435312D0(Object_1435312D0* pArg1)
{
    sub_0000000143530E40(&pArg1->nA8);
    sub_0000000143530DE0(&pArg1->n58);
    sub_0000000143530D80(&pArg1->n38);
    sub_0000000143530700(&pArg1->n00);
}
