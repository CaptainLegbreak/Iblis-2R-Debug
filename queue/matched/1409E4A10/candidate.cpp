// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409E4A10;
struct Object_1409E4A10_1;
struct Object_1409E4A10_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};
struct Object_1409E4A10
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
};

void* sub_0000000140441E50(void*);   // 0x0000000140441E50
void* sub_00000001409E45A0(void*);   // 0x00000001409E45A0

// 0x00000001409E4A10
void* sub_00000001409E4A10(Object_1409E4A10* pArg1, Object_1409E4A10_1* pArg2)
{
    pArg1->n00 = *(short*)sub_00000001409E45A0(&pArg2->n00);
    pArg1->n04 = *(int*)sub_0000000140441E50(&pArg2->n04);
    return pArg1;
}
