// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F31900;
struct Object_143F31900
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
};

void sub_0000000143F31570(void*);   // 0x0000000143F31570
void sub_0000000143F31800(void*);   // 0x0000000143F31800
void sub_0000000143F31820(void*);   // 0x0000000143F31820
void sub_0000000143F31860(void*);   // 0x0000000143F31860

// 0x0000000143F31900
void sub_0000000143F31900(Object_143F31900* pArg1)
{
    sub_0000000143F31800(&pArg1->n80);
    sub_0000000143F31860(&pArg1->n60);
    sub_0000000143F31820(&pArg1->n40);
    sub_0000000143F31570(&pArg1->n18);
}
