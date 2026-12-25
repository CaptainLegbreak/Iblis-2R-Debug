// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CAC7A0;
struct Object_143CAC7A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x284F];
    unsigned char n2880;                    // 0x2880
    char _unk0x2881[0x27];
    unsigned char n28A8;                    // 0x28A8
};

void sub_0000000143CAC180(void*);   // 0x0000000143CAC180
void sub_0000000143CAC350(void*);   // 0x0000000143CAC350
void sub_0000000144B4E5C0(void*);   // 0x0000000144B4E5C0
void sub_0000000144B56930(void*);   // 0x0000000144B56930

// 0x0000000143CAC7A0
void sub_0000000143CAC7A0(Object_143CAC7A0* pArg1)
{
    sub_0000000144B56930(&pArg1->n28A8);
    sub_0000000144B4E5C0(&pArg1->n2880);
    sub_0000000143CAC350(&pArg1->n30);
    sub_0000000143CAC180(&pArg1->n00);
}
