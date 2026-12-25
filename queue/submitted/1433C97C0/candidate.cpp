// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C97C0;
struct Object_1433C97C0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    char _unk0x07[0x1];
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0x2];
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
};

void* sub_00000001433C9BF0(int, void*);   // 0x00000001433C9BF0
void* sub_00000001433C9C80(float, void*);   // 0x00000001433C9C80
void* sub_00000001433CA260(unsigned char, void*);   // 0x00000001433CA260
void* sub_00000001433CA460(unsigned char, void*);   // 0x00000001433CA460
void* sub_00000001433CA490(unsigned char, void*);   // 0x00000001433CA490
void* sub_00000001433CA4C0(unsigned char, void*);   // 0x00000001433CA4C0
void* sub_00000001433CA4F0(unsigned char, void*);   // 0x00000001433CA4F0

// 0x00000001433C97C0
void* sub_00000001433C97C0(Object_1433C97C0* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433CA460(pArg1->n00, pArg2);
    pArg2 = sub_00000001433CA460(pArg1->n01, pArg2);
    pArg2 = sub_00000001433CA460(pArg1->n02, pArg2);
    pArg2 = sub_00000001433CA490(pArg1->n03, pArg2);
    pArg2 = sub_00000001433CA4C0(pArg1->n04, pArg2);
    pArg2 = sub_00000001433CA4C0(pArg1->n05, pArg2);
    pArg2 = sub_00000001433CA4C0(pArg1->n06, pArg2);
    pArg2 = sub_00000001433C9BF0(pArg1->n08, pArg2);
    pArg2 = sub_00000001433CA260(pArg1->n0C, pArg2);
    pArg2 = sub_00000001433CA4F0(pArg1->n0D, pArg2);
    pArg2 = sub_00000001433C9C80(pArg1->f10, pArg2);
    pArg2 = sub_00000001433C9C80(pArg1->f14, pArg2);
    pArg2 = sub_00000001433C9C80(pArg1->f18, pArg2);
    pArg2 = sub_00000001433C9C80(pArg1->f1C, pArg2);
    return pArg2;
}
