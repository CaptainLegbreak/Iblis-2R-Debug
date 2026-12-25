// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A609E0;
struct Object_144A609E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x6F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xF];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x27];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x27];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x2F];
    unsigned char n130;                     // 0x130
};

void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void sub_00000001448B9390(void*);   // 0x00000001448B9390
bool sub_0000000144A60A90(void*);   // 0x0000000144A60A90
void sub_0000000144A61420(void*);   // 0x0000000144A61420
void sub_0000000144A67610(void*);   // 0x0000000144A67610
void sub_0000000144A67640(void*);   // 0x0000000144A67640
float sub_0000000144A676A0(void*);   // 0x0000000144A676A0

// 0x0000000144A609E0
float sub_0000000144A609E0(Object_144A609E0* pArg1)
{
    sub_0000000144A61420(pArg1);
    sub_0000000144A60A90(pArg1);
    sub_0000000144A67610(&pArg1->n130);
    sub_00000001448B9390(&pArg1->n100);
    sub_0000000140C8B890(&pArg1->nD8);
    sub_0000000140C8B890(&pArg1->nB0);
    sub_0000000140C8B890(&pArg1->n88);
    sub_0000000144A67640(&pArg1->n78);
    return sub_0000000144A676A0(&pArg1->n08);
}
