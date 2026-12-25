// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451835D0;
struct Object_1451835D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xF];
    unsigned char n88;                      // 0x88
};

void sub_00000001450CA020(void*);   // 0x00000001450CA020
void sub_00000001450CAC50(void*);   // 0x00000001450CAC50
void sub_00000001450CADE0(void*);   // 0x00000001450CADE0
void sub_00000001451836B0(void*);   // 0x00000001451836B0

// 0x00000001451835D0
void sub_00000001451835D0(Object_1451835D0* pArg1)
{
    sub_00000001450CADE0(&pArg1->n88);
    sub_00000001450CA020(&pArg1->n78);
    sub_00000001450CAC50(&pArg1->n68);
    sub_00000001450CAC50(&pArg1->n58);
    sub_00000001450CAC50(&pArg1->n48);
    sub_00000001450CAC50(&pArg1->n38);
    sub_00000001450CAC50(&pArg1->n28);
    sub_00000001450CAC50(&pArg1->n18);
    sub_00000001450CAC50(&pArg1->n08);
    sub_00000001451836B0(pArg1);
}
