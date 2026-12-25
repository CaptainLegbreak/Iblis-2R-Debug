// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14525A780;
struct Object_14525A780_1;
struct Object_14525A780_1
{
    void* _unk0x00[7];
};
struct Object_14525A780
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352190(void*);   // 0x0000000140352190
void* sub_00000001404C7130(void*);   // 0x00000001404C7130
void* sub_0000000145167DB0(void*, void*);   // 0x0000000145167DB0
void* sub_00000001452444A0(void*);   // 0x00000001452444A0
float sub_0000000145250C30(void*, void*, void*, void*);   // 0x0000000145250C30
void* sub_000000014525CE00(void*);   // 0x000000014525CE00

// 0x000000014525A780
float sub_000000014525A780(Object_14525A780* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014525CE00(&pArg1->n08);
    void* pLocal2 = *(void**)sub_00000001404C7130(pArg4);
    void* pLocal3 = *(void**)sub_0000000140352190(pArg3);
    Object_14525A780_1 tLocal4;
    Object_14525A780_1* pLocal5 = &tLocal4;
    void* pLocal6 = sub_0000000145167DB0(pLocal5, sub_00000001452444A0(pArg2));
    return sub_0000000145250C30(pLocal1, pLocal6, pLocal3, pLocal2);
}
