// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416FDB90;
struct Object_1416FDB90_1;
struct Object_1416FDB90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
};
struct Object_1416FDB90
{
    void* _unk0x00[2];
};

void sub_00000001414C3BA0(void*);   // 0x00000001414C3BA0
void* sub_00000001416FDCB0(void*, void*);   // 0x00000001416FDCB0
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_00000001416FDE40(void*, void*);   // 0x00000001416FDE40

// 0x00000001416FDB90
void sub_00000001416FDB90(Object_1416FDB90_1* pArg1, void* pArg2)
{
    Object_1416FDB90 tLocal1;
    sub_00000001416FDCB0(&tLocal1, &pArg1->n00);
    sub_00000001416FDE40(&pArg1->n28, pArg2);
    pArg1->n30 = 0;
    sub_00000001416FDD60(&tLocal1);
    sub_00000001414C3BA0(pArg2);
}
