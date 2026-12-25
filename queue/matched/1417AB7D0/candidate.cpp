// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417AB7D0;
struct Object_1417AB7D0_1;
struct Object_1417AB7D0_2;
struct Object_1417AB7D0_3;
struct Object_1417AB7D0_4;
struct Object_1417AB7D0_4
{
    char _unk0x00[0x1170];
    unsigned char n1170;                    // 0x1170
};
struct Object_1417AB7D0_3
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_1417AB7D0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                      // 0x18
};
struct Object_1417AB7D0_1
{
    void* _unk0x00[8];
};
struct Object_1417AB7D0
{
    char _unk0x00[0x40];
};

void* sub_00000001408A73E0(void*, void*, void*, void*);   // 0x00000001408A73E0
void sub_00000001417C10F0(void*, void*);   // 0x00000001417C10F0
void sub_000000014402DB30(void*, void*);   // 0x000000014402DB30

// 0x00000001417AB7D0
void sub_00000001417AB7D0(Object_1417AB7D0_4** pArg1, Object_1417AB7D0_2* pArg2, Object_1417AB7D0_3* pArg3)
{
    Object_1417AB7D0 tLocal1;
    Object_1417AB7D0_1 tLocal2;
    tLocal1 = *(Object_1417AB7D0*)sub_00000001408A73E0(&tLocal2, &pArg2->n00, &pArg2->n18, &pArg2->n0C);
    sub_00000001417C10F0(pArg3, &tLocal1);
    void* pLocal3 = &(*pArg1)->n1170;
    sub_000000014402DB30(pLocal3, &pArg3->n40);
}
