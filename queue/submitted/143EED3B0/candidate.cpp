// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EED3B0;
struct Object_143EED3B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x17];
    unsigned char n98;                      // 0x98
};

void sub_00000001419A4210(void*);   // 0x00000001419A4210
void sub_0000000143C7BE80(void*);   // 0x0000000143C7BE80
void sub_0000000143EED290(void*);   // 0x0000000143EED290
void sub_0000000143EED2D0(void*);   // 0x0000000143EED2D0
void sub_0000000143EED2F0(void*);   // 0x0000000143EED2F0
float sub_0000000143EED310(void*);   // 0x0000000143EED310

// 0x0000000143EED3B0
void sub_0000000143EED3B0(Object_143EED3B0* pArg1)
{
    sub_0000000143EED310(&pArg1->n98);
    sub_0000000143C7BE80(&pArg1->n80);
    sub_0000000143EED290(&pArg1->n58);
    sub_00000001419A4210(&pArg1->n30);
    sub_0000000143EED2D0(&pArg1->n18);
    sub_0000000143EED2F0(&pArg1->n00);
}
