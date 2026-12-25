// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144048770;
struct Object_144048770_1;
struct Object_144048770_2;
struct Object_144048770_3;
struct Object_144048770_3
{
    char _unk0x00[0x4];
};
struct Object_144048770_2
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_144048770_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    Object_144048770_2 t34;                 // 0x34
    Object_144048770_3 t44;                 // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_144048770
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    Object_144048770_2 t34;                 // 0x34
    Object_144048770_3 t44;                 // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
#pragma pack(pop)

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390

// 0x0000000144048770
void* sub_0000000144048770(Object_144048770* pArg1, Object_144048770_1* pArg2)
{
    Object_144048770* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    pArg1->n30 = pArg2->n30;
    pArg1->t34 = pArg2->t34;
    pArg1->t44 = pArg2->t44;
    pArg1->n48 = pArg2->n48;
    pArg1->n4C = pArg2->n4C;
    return pArg1;
}
