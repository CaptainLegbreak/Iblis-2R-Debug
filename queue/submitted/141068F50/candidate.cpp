// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141068F50;
struct Object_141068F50_1;
struct Object_141068F50_2;
struct Object_141068F50_1
{
    char _unk0x00[0x14];
};
struct Object_141068F50_2
{
    Object_141068F50_1 t00;                 // 0x00
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    unsigned char n18;                      // 0x18
};
struct Object_141068F50
{
    Object_141068F50_1 t00;                 // 0x00
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    unsigned char n18;                      // 0x18
};

void* sub_00000001410682E0(void*, void*);   // 0x00000001410682E0

// 0x0000000141068F50
void* sub_0000000141068F50(Object_141068F50* pArg1, Object_141068F50_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->n14 = pArg2->n14;
    pArg1->n15 = pArg2->n15;
    sub_00000001410682E0(&pArg1->n18, &pArg2->n18);
    return pArg1;
}
