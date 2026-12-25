// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429D1560;
struct Object_1429D1560
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    int n30;                                // 0x30
    char _unk0x34[0x14];
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x47];
    unsigned char nC8;                      // 0xC8
};

void sub_00000001429C6740(void*);   // 0x00000001429C6740
void sub_00000001429CBCA0(void*);   // 0x00000001429CBCA0
void sub_00000001429F1530(void*);   // 0x00000001429F1530
void sub_00000001429F15F0(void*);   // 0x00000001429F15F0
void sub_00000001429F1650(void*);   // 0x00000001429F1650
void sub_00000001429F1830(void*);   // 0x00000001429F1830
void sub_00000001429F1890(void*);   // 0x00000001429F1890

// 0x00000001429D1560
void sub_00000001429D1560(Object_1429D1560* pArg1)
{
    sub_00000001429F15F0(&pArg1->n00);
    sub_00000001429C6740(&pArg1->n10);
    sub_00000001429F1650(&pArg1->n20);
    pArg1->n30 = 0;
    pArg1->n48 = 0;
    pArg1->p50 = nullptr;
    pArg1->p58 = nullptr;
    sub_00000001429F1890(&pArg1->n60);
    sub_00000001429F1530(&pArg1->n70);
    sub_00000001429F1830(&pArg1->n80);
    sub_00000001429CBCA0(&pArg1->nC8);
}
