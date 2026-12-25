// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C9DC0;
struct Object_1433C9DC0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void* sub_00000001433C9BF0(int, void*);   // 0x00000001433C9BF0
void* sub_00000001433C9E70(unsigned char, void*);   // 0x00000001433C9E70
void* sub_00000001433C9EA0(unsigned char, void*);   // 0x00000001433C9EA0
void* sub_00000001433C9ED0(unsigned char, void*);   // 0x00000001433C9ED0

// 0x00000001433C9DC0
void* sub_00000001433C9DC0(Object_1433C9DC0* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433C9E70(pArg1->n00, pArg2);
    pArg2 = sub_00000001433C9EA0(pArg1->n01, pArg2);
    pArg2 = sub_00000001433C9ED0(pArg1->n02, pArg2);
    pArg2 = sub_00000001433C9BF0(pArg1->n04, pArg2);
    pArg2 = sub_00000001433C9BF0(pArg1->n08, pArg2);
    pArg2 = sub_00000001433C9BF0(pArg1->n0C, pArg2);
    return pArg2;
}
