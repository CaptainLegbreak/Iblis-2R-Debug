// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9E4E0;
struct Object_142C9E4E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x17];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x3A7];
    unsigned char n440;                     // 0x440
    char _unk0x441[0x3A7];
    unsigned char n7E8;                     // 0x7E8
    char _unk0x7E9[0x2AF];
    unsigned char nA98;                     // 0xA98
    char _unk0xA99[0x17];
    unsigned char nAB0;                     // 0xAB0
};

extern char g_00000001479BD1A0[];   // 0x00000001479BD1A0
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void sub_0000000142C9D4C0(void*);   // 0x0000000142C9D4C0
void sub_0000000142C9DEC0(void*);   // 0x0000000142C9DEC0
void sub_0000000142C9E1C0(void*);   // 0x0000000142C9E1C0
void sub_0000000142C9FEA0(void*);   // 0x0000000142C9FEA0
void sub_0000000142CA0E20(void*);   // 0x0000000142CA0E20

// 0x0000000142C9E4E0
void sub_0000000142C9E4E0(Object_142C9E4E0* pArg1)
{
    pArg1->p00 = g_00000001479BD1A0;
    sub_0000000142C9D4C0(&pArg1->nAB0);
    sub_0000000142C9E1C0(&pArg1->nA98);
    sub_0000000142C9DEC0(&pArg1->n7E8);
    sub_0000000142CA0E20(&pArg1->n440);
    sub_0000000142CA0E20(&pArg1->n98);
    sub_0000000142C9DEC0(&pArg1->n80);
    sub_0000000142B6E9B0(&pArg1->n40);
    sub_0000000142B6E9B0(&pArg1->n30);
    sub_0000000142B6E9B0(&pArg1->n20);
    sub_0000000142B6E9B0(&pArg1->n10);
    sub_0000000142C9FEA0(pArg1);
}
