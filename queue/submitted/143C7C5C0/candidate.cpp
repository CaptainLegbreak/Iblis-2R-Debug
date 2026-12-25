// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140787BD0;
struct Object_143C7C5C0;
struct Object_143C7C5C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x5F];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1];
    unsigned char n82;                      // 0x82
    char _unk0x83[0x5];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x57];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0xF];
    unsigned char nF8;                      // 0xF8
};

void sub_0000000140446210(void*);   // 0x0000000140446210
void sub_00000001404B6510(void*);   // 0x00000001404B6510
void sub_0000000140787BD0(Object_140787BD0*);   // 0x0000000140787BD0
void sub_0000000140D0BEB0(void*);   // 0x0000000140D0BEB0
void sub_0000000140DA5310(void*);   // 0x0000000140DA5310
void sub_00000001415A0760(void*);   // 0x00000001415A0760
void sub_0000000143C7BE80(void*);   // 0x0000000143C7BE80

// 0x0000000143C7C5C0
void sub_0000000143C7C5C0(Object_143C7C5C0* pArg1)
{
    sub_0000000140787BD0((Object_140787BD0*)(&pArg1->nF8));
    sub_0000000140DA5310(&pArg1->nE8);
    sub_0000000140446210(&pArg1->nE0);
    sub_00000001415A0760(&pArg1->n88);
    sub_0000000143C7BE80(&pArg1->n82);
    sub_0000000140DA5310(&pArg1->n80);
    sub_00000001404B6510(&pArg1->n70);
    sub_0000000140D0BEB0(&pArg1->n10);
}
