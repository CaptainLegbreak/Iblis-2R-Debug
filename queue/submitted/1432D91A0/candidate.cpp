// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432D91A0;
struct Object_1432D91A0
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
    char _unk0x119[0xF];
    unsigned char n128;                     // 0x128
    char _unk0x129[0xF];
    unsigned char n138;                     // 0x138
};

void sub_00000001432D9020(void*);   // 0x00000001432D9020
void sub_00000001432D9120(void*);   // 0x00000001432D9120
void sub_00000001432D9140(void*);   // 0x00000001432D9140
void sub_00000001432D9160(void*);   // 0x00000001432D9160
void sub_00000001432D9180(void*);   // 0x00000001432D9180

// 0x00000001432D91A0
void sub_00000001432D91A0(Object_1432D91A0* pArg1)
{
    sub_00000001432D9020(&pArg1->n138);
    sub_00000001432D9140(&pArg1->n128);
    sub_00000001432D9120(&pArg1->n118);
    sub_00000001432D9160(&pArg1->n110);
    sub_00000001432D9180(pArg1);
}
