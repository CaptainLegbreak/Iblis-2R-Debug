// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144956BE0;
struct Object_144956BE0_1;
struct Object_144956BE0_1
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x18F];
    unsigned char n230;                     // 0x230
};
struct Object_144956BE0
{
    char _unk0x00[0x20];
};

void* sub_0000000144977E00(void*);   // 0x0000000144977E00
void sub_000000014497AB70(void*, void*);   // 0x000000014497AB70
void* sub_0000000144989DC0(void*);   // 0x0000000144989DC0
void* sub_000000014498CB10(void*);   // 0x000000014498CB10
void sub_0000000144AA4CB0(void*, void*, void*);   // 0x0000000144AA4CB0
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0

// 0x0000000144956BE0
void sub_0000000144956BE0(Object_144956BE0_1* pArg1, void* pArg2)
{
    Object_144956BE0 tLocal1;
    sub_0000000144B4B1C0(&tLocal1, sub_0000000144989DC0(sub_000000014498CB10(pArg2)));
    void* pLocal2 = sub_0000000144977E00(&pArg1->n230);
    void* pLocal3 = sub_000000014498CB10(pArg2);
    sub_0000000144AA4CB0(pLocal2, &tLocal1, pLocal3);
    void* pLocal4 = &pArg1->nA0;
    sub_000000014497AB70(pLocal4, pArg2);
    sub_0000000144B4B170(&tLocal1);
}
