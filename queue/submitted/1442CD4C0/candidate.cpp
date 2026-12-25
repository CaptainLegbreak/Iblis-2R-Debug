// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442CD4C0;
struct Object_1442CD4C0_1;
struct Object_1442CD4C0_1
{
    char _unk0x00[0x18];
    Object_1442CD4C0* p18;                  // 0x18
};
struct Object_1442CD4C0
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};

int sub_00000001442CD3A0(void*);   // 0x00000001442CD3A0

// 0x00000001442CD4C0
int sub_00000001442CD4C0(Object_1442CD4C0_1* pArg1)
{
    Object_1442CD4C0* pLocal1 = pArg1->p18;
    return sub_00000001442CD3A0(&pLocal1->n70);
}
