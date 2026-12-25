// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CA1800;
struct Object_142CA1800_1;
struct Object_142CA1800_2;
struct Object_142CA1800_2
{
    char _unk0x00[0x10];
};
struct Object_142CA1800_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};
#pragma pack(push, 1)
struct Object_142CA1800
{
    int n00;                                // 0x00
    Object_142CA1800_2 t04;                 // 0x04
};
#pragma pack(pop)

void* sub_0000000142C59D60(void*);   // 0x0000000142C59D60
void* sub_0000000142C59FE0(void*);   // 0x0000000142C59FE0

// 0x0000000142CA1800
void* sub_0000000142CA1800(Object_142CA1800* pArg1, Object_142CA1800_1* pArg2)
{
    pArg1->n00 = *(int*)sub_0000000142C59FE0(&pArg2->n00);
    pArg1->t04 = *(Object_142CA1800_2*)sub_0000000142C59D60(&pArg2->n04);
    return pArg1;
}
