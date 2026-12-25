// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143145EA0;
struct Object_143145EA0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xD7];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x57];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x57];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x57];
    unsigned char n200;                     // 0x200
};

void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000143145BC0(void*);   // 0x0000000143145BC0
void sub_0000000143145BE0(void*);   // 0x0000000143145BE0
void sub_0000000143145C20(void*);   // 0x0000000143145C20
void sub_0000000143145D90(void*);   // 0x0000000143145D90

// 0x0000000143145EA0
void sub_0000000143145EA0(Object_143145EA0* pArg1)
{
    sub_0000000143145D90(&pArg1->n200);
    sub_0000000143145BE0(&pArg1->n1A8);
    sub_0000000143145BE0(&pArg1->n150);
    sub_0000000143145BC0(&pArg1->nF8);
    sub_0000000143145C20(&pArg1->n20);
    sub_0000000142B6E870(&pArg1->n18);
    sub_0000000142B6E870(&pArg1->n10);
    sub_0000000142B6E870(&pArg1->n08);
}
