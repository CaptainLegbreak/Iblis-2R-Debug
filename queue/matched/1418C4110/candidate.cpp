// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418C4110;
struct Object_1418C4110_1;
struct Object_1418C4110
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    int n0C;                            // 0x0C
    unsigned short n10;                 // 0x10
    char _unk0x12[0x6];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1418C4110_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};


// 0x00000001418C4110
void sub_00000001418C4110(Object_1418C4110* pArg1, Object_1418C4110_1* pArg2, unsigned short nArg3)
{
    pArg1->f08 = pArg2->f08;
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->p18 = pArg2->p10;
    pArg1->n10 = nArg3;
    pArg1->n0C = (pArg1->n00 * 2 - 2) * (pArg1->n04 - 1);
    pArg1->p20 = 0;
}
