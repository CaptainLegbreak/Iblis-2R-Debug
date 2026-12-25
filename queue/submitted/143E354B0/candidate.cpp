// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E354B0;
struct Object_143E354B0_1;
struct Object_143E354B0_2;
struct Object_143E354B0_2
{
    char _unk0x00[0x8];
};
struct Object_143E354B0_1
{
    char _unk0x00[0x8];
    Object_143E354B0_2 t08;                 // 0x08
    char _unk0x10[0x10];
    Object_143E354B0_2 t20;                 // 0x20
    Object_143E354B0_2 t28;                 // 0x28
    Object_143E354B0_2 t30;                 // 0x30
};
struct Object_143E354B0
{
    void* _unk0x00[2];
};

void* sub_00000001403EF270(void*);   // 0x00000001403EF270

// 0x0000000143E354B0
void sub_0000000143E354B0(Object_143E354B0_1* pArg1)
{
    Object_143E354B0 tLocal1;
    pArg1->t08 = *(Object_143E354B0_2*)sub_00000001403EF270(&tLocal1);
    pArg1->t20 = pArg1->t08;
    pArg1->t28 = pArg1->t08;
    pArg1->t30 = pArg1->t08;
}
