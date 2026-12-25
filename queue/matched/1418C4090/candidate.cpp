// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418C4090;
struct Object_1418C4090
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    int n0C;                            // 0x0C
    unsigned short n10;                 // 0x10
    char _unk0x12[0x6];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    int n28;                            // 0x28
};


// 0x00000001418C4090
void* sub_00000001418C4090(Object_1418C4090* pArg1)
{
    pArg1->f08 = 0.0f;
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->p18 = 0;
    pArg1->n10 = 0xFFFF;
    pArg1->n0C = 0;
    pArg1->p20 = 0;
    pArg1->n28 = -1;
    return pArg1;
}
