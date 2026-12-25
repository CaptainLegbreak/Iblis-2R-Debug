// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C91C0;
struct Object_1433C91C0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    unsigned char n10;                      // 0x10
};

void* sub_00000001433C9B70(unsigned char, void*);   // 0x00000001433C9B70
void* sub_00000001433C9C50(int, void*);   // 0x00000001433C9C50
void* sub_00000001433C9C80(float, void*);   // 0x00000001433C9C80
void* sub_00000001433CA230(unsigned char, void*);   // 0x00000001433CA230

// 0x00000001433C91C0
void* sub_00000001433C91C0(Object_1433C91C0* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433C9B70(pArg1->n00, pArg2);
    pArg2 = sub_00000001433CA230(pArg1->n01, pArg2);
    pArg2 = sub_00000001433C9B70(pArg1->n02, pArg2);
    pArg2 = sub_00000001433C9C50(pArg1->n04, pArg2);
    pArg2 = sub_00000001433C9C80(pArg1->f08, pArg2);
    pArg2 = sub_00000001433C9C80(pArg1->f0C, pArg2);
    pArg2 = sub_00000001433C9B70(pArg1->n10, pArg2);
    return pArg2;
}
