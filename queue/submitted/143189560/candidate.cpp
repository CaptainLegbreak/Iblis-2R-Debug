// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143189560;
struct Object_143189560
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x37];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x17];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x17];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x17];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x17];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x17];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x17];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x17];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x3F];
    unsigned char n1A8;                     // 0x1A8
};

extern char g_0000000147F916C8[];   // 0x0000000147F916C8
void sub_0000000142DE2FF0(void*);   // 0x0000000142DE2FF0
void sub_0000000143191570(void*);   // 0x0000000143191570
void sub_00000001431916F0(void*);   // 0x00000001431916F0
void sub_0000000143191750(void*);   // 0x0000000143191750
void sub_00000001431917B0(void*);   // 0x00000001431917B0
void sub_0000000143191810(void*);   // 0x0000000143191810
void sub_0000000143191A50(void*);   // 0x0000000143191A50
void sub_0000000143191AA0(void*);   // 0x0000000143191AA0
void sub_0000000143191C50(void*);   // 0x0000000143191C50
void sub_0000000143191CE0(void*);   // 0x0000000143191CE0
void sub_0000000143196B80(void*);   // 0x0000000143196B80

// 0x0000000143189560
void sub_0000000143189560(Object_143189560* pArg1)
{
    pArg1->p00 = g_0000000147F916C8;
    sub_0000000143196B80(&pArg1->n80);
    sub_0000000143191C50(&pArg1->n1A8);
    sub_00000001431916F0(&pArg1->n168);
    sub_0000000143191810(&pArg1->n150);
    sub_0000000143191810(&pArg1->n138);
    sub_0000000143191750(&pArg1->n120);
    sub_0000000143191750(&pArg1->n108);
    sub_0000000143191810(&pArg1->nF0);
    sub_00000001431917B0(&pArg1->nD8);
    sub_00000001431917B0(&pArg1->nC0);
    sub_0000000143191A50(&pArg1->n98);
    sub_0000000143191AA0(&pArg1->n80);
    sub_0000000143191570(&pArg1->n70);
    sub_0000000143191570(&pArg1->n60);
    sub_0000000142DE2FF0(&pArg1->n28);
    sub_0000000143191CE0(pArg1);
}
