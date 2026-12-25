// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433CA0C0;
struct Object_1433CA0C0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
};

void* sub_00000001433C9B70(unsigned char, void*);   // 0x00000001433C9B70
void* sub_00000001433CA1A0(unsigned char, void*);   // 0x00000001433CA1A0
void* sub_00000001433CA1D0(unsigned char, void*);   // 0x00000001433CA1D0
void* sub_00000001433CA200(unsigned char, void*);   // 0x00000001433CA200

// 0x00000001433CA0C0
void* sub_00000001433CA0C0(Object_1433CA0C0* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433C9B70(pArg1->n00, pArg2);
    pArg2 = sub_00000001433CA1A0(pArg1->n01, pArg2);
    pArg2 = sub_00000001433CA1A0(pArg1->n02, pArg2);
    pArg2 = sub_00000001433CA1D0(pArg1->n03, pArg2);
    pArg2 = sub_00000001433CA1A0(pArg1->n04, pArg2);
    pArg2 = sub_00000001433CA1A0(pArg1->n05, pArg2);
    pArg2 = sub_00000001433CA1D0(pArg1->n06, pArg2);
    pArg2 = sub_00000001433CA200(pArg1->n07, pArg2);
    return pArg2;
}
