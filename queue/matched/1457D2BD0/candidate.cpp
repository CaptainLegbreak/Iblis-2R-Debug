// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D2BD0;
struct Object_1457D2BD0_1;
struct Object_1457D2BD0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x2F];
    unsigned char n70;                      // 0x70
};
struct Object_1457D2BD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x2F];
    unsigned char n70;                      // 0x70
};

void sub_00000001403B56B0(void*, void*);   // 0x00000001403B56B0
void sub_00000001457D6F40(void*, void*);   // 0x00000001457D6F40
void sub_00000001457D6FE0(void*, void*);   // 0x00000001457D6FE0
void sub_00000001457D7010(void*, void*);   // 0x00000001457D7010
void sub_00000001457D7070(void*, void*);   // 0x00000001457D7070

// 0x00000001457D2BD0
void sub_00000001457D2BD0(Object_1457D2BD0* pArg1, Object_1457D2BD0_1* pArg2)
{
    sub_00000001403B56B0(&pArg1->n00, &pArg2->n00);
    sub_00000001457D6F40(&pArg1->n28, &pArg2->n28);
    sub_00000001457D7010(&pArg1->n38, &pArg2->n38);
    sub_00000001457D6FE0(&pArg1->n40, &pArg2->n40);
    sub_00000001457D7070(&pArg1->n70, &pArg2->n70);
}
