// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415C2880;
struct Object_1415C2880
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xBA2F7];
    unsigned char nBA300;                   // 0xBA300
    char _unk0xBA301[0x2017];
    unsigned char nBC318;                   // 0xBC318
    char _unk0xBC319[0x3747];
    unsigned char nBFA60;                   // 0xBFA60
    char _unk0xBFA61[0x3747];
    unsigned char nC31A8;                   // 0xC31A8
    char _unk0xC31A9[0x8C7];
    unsigned char nC3A70;                   // 0xC3A70
    char _unk0xC3A71[0x1F];
    unsigned char nC3A90;                   // 0xC3A90
    char _unk0xC3A91[0x17];
    unsigned char nC3AA8;                   // 0xC3AA8
    char _unk0xC3AA9[0x17];
    unsigned char nC3AC0;                   // 0xC3AC0
};

float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void sub_00000001415A06C0(void*);   // 0x00000001415A06C0
void* sub_00000001415C2290(void*);   // 0x00000001415C2290
void* sub_00000001415C23B0(void*);   // 0x00000001415C23B0
void* sub_00000001415C24D0(void*);   // 0x00000001415C24D0
void sub_00000001415C2610(void*);   // 0x00000001415C2610
void sub_00000001415C2630(void*);   // 0x00000001415C2630

// 0x00000001415C2880
void* sub_00000001415C2880(Object_1415C2880* pArg1)
{
    sub_0000000140356AD0(&pArg1->nC3AC0);
    sub_00000001415C2630(&pArg1->nC3AA8);
    sub_00000001415C2630(&pArg1->nC3A90);
    sub_00000001415A06C0(&pArg1->nC3A70);
    sub_00000001415C2290(&pArg1->nC31A8);
    sub_00000001415C23B0(&pArg1->nBFA60);
    sub_00000001415C23B0(&pArg1->nBC318);
    sub_00000001415C2610(&pArg1->nBA300);
    return sub_00000001415C24D0(&pArg1->n08);
}
