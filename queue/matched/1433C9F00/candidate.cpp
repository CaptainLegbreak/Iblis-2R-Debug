// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C9F00;
struct Object_1433C9F00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
};

void* sub_00000001433C9B70(unsigned char, void*);   // 0x00000001433C9B70
void* sub_00000001433C9BF0(int, void*);   // 0x00000001433C9BF0
void* sub_00000001433C9ED0(unsigned char, void*);   // 0x00000001433C9ED0

// 0x00000001433C9F00
void* sub_00000001433C9F00(Object_1433C9F00* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433C9ED0(pArg1->n00, pArg2);
    pArg2 = sub_00000001433C9BF0(pArg1->n04, pArg2);
    pArg2 = sub_00000001433C9BF0(pArg1->n08, pArg2);
    pArg2 = sub_00000001433C9B70(pArg1->n0C, pArg2);
    return pArg2;
}
