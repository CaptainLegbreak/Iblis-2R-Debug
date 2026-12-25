// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418A1EF0;
struct Object_1418A1EF0_1;
struct Object_1418A1EF0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1418A1EF0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned short n10;                 // 0x10
    char _unk0x12[0x2];
    Object_1418A1EF0_1 a14[2];
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    int n4C;                            // 0x4C
    unsigned char n50;                  // 0x50
    unsigned char n51;                  // 0x51
    unsigned char n52;                  // 0x52
};


// 0x00000001418A1EF0
void* sub_00000001418A1EF0(Object_1418A1EF0* pArg1)
{
    pArg1->n0C = -1;
    pArg1->n10 = 0;
    pArg1->a14[0].n00 = -1;
    pArg1->a14[0].n04 = -1;
    pArg1->a14[0].n08 = -1;
    pArg1->a14[1].n00 = -1;
    pArg1->a14[1].n04 = -1;
    pArg1->a14[1].n08 = -1;
    pArg1->p30 = 0;
    pArg1->n38 = 0;
    pArg1->n3C = -1;
    pArg1->f40 = 0.0f;
    pArg1->f44 = 0.0f;
    pArg1->f48 = 0.0f;
    pArg1->n00 = -1;
    pArg1->n04 = -1;
    pArg1->n08 = 0;
    pArg1->n4C = -1;
    pArg1->n50 = 0;
    pArg1->n51 = 0;
    pArg1->n52 = 0;
    return pArg1;
}
