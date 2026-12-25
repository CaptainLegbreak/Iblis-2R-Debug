// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14149D8A0;
struct Object_14149D8A0
{
    void sub_000000014149D8A0();   // 0x000000014149D8A0
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x1F];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x8F];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x141F];
    unsigned char n1570;                    // 0x1570
    char _unk0x1571[0x117];
    unsigned char n1688;                    // 0x1688
    char _unk0x1689[0x118];
    unsigned char n17A1;                    // 0x17A1
    char _unk0x17A2[0x3E];
    unsigned char n17E0;                    // 0x17E0
};

float sub_00000001414C3450(void*);   // 0x00000001414C3450
float sub_00000001414C34C0(void*);   // 0x00000001414C34C0
void sub_00000001414C3B10(void*);   // 0x00000001414C3B10
void sub_00000001414C3B30(void*);   // 0x00000001414C3B30
void sub_00000001414C3DE0(void*);   // 0x00000001414C3DE0
void sub_00000001414C3E60(void*);   // 0x00000001414C3E60
void sub_00000001414C3E80(void*);   // 0x00000001414C3E80
void sub_00000001414C3EA0(void*);   // 0x00000001414C3EA0
void sub_00000001414C3EC0(void*);   // 0x00000001414C3EC0
void sub_00000001414DE3D0(void*);   // 0x00000001414DE3D0

// 0x00000001414A46D0
void sub_00000001414A46D0(Object_14149D8A0* pArg1)
{
    if (pArg1->n17A1)
        pArg1->sub_000000014149D8A0();
    sub_00000001414C3B10(&pArg1->n17E0);
    sub_00000001414C34C0(&pArg1->n1688);
    sub_00000001414C3450(&pArg1->n1570);
    sub_00000001414C3B30(&pArg1->n150);
    sub_00000001414C3DE0(&pArg1->nC0);
    sub_00000001414C3DE0(&pArg1->nA0);
    sub_00000001414C3EC0(&pArg1->n80);
    sub_00000001414C3EA0(&pArg1->n60);
    sub_00000001414C3E60(&pArg1->n40);
    sub_00000001414C3E80(&pArg1->n20);
    sub_00000001414DE3D0(&pArg1->n08);
}
