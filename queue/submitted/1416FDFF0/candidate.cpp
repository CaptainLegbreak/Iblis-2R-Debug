// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416FDFF0;
struct Object_1416FDFF0_1;
struct Object_1416FDFF0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
};
struct Object_1416FDFF0
{
    void* _unk0x00[2];
};

void* sub_00000001416FDCB0(void*, void*);   // 0x00000001416FDCB0
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60

// 0x00000001416FDFF0
void sub_00000001416FDFF0(Object_1416FDFF0_1* pArg1, unsigned char nArg2)
{
    Object_1416FDFF0 tLocal1;
    sub_00000001416FDCB0(&tLocal1, &pArg1->n00);
    pArg1->n30 = nArg2;
    sub_00000001416FDD60(&tLocal1);
}
