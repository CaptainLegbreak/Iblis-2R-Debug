// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EA0570;
struct Object_143EA0570
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};

void sub_0000000143E960F0(void*, void*, void*, void*, int, int, int, int);   // 0x0000000143E960F0
bool sub_0000000143E9B910(void*, void*);   // 0x0000000143E9B910

// 0x0000000143EA0570
void sub_0000000143EA0570(Object_143EA0570* pArg1, void* pArg2)
{
    if (sub_0000000143E9B910(pArg2, nullptr))
        sub_0000000143E960F0(&pArg1->n00, &pArg1->n10, &pArg1->n20, pArg2, pArg1->n30, pArg1->n34, pArg1->n38, pArg1->n3C);
}
