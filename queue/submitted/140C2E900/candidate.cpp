// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140C2E900;
struct Object_140C2E900_1;
struct Object_140C2E900_2;
struct Object_140C2E900_3;
struct Object_140C2E900_4;
struct Object_140C2E900_5;
struct Object_140C2E900
{
    int n00;                            // 0x00
};
struct Object_140C2E900_1
{
    Object_140C2E900* p00;              // 0x00
    Object_140C2E900_3* p08;            // 0x08
    Object_140C2E900_4* p10;            // 0x10
    Object_140C2E900_5* p18;            // 0x18
};
struct Object_140C2E900_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140C2E900_3
{
    int n00;                            // 0x00
};
struct Object_140C2E900_4
{
    void* p00;                          // 0x00
};
struct Object_140C2E900_5
{
    void* p00;                          // 0x00
};

void sub_0000000140C24B40(UNIT*, UNIT*, int, int, int, int, int);   // 0x0000000140C24B40

// 0x0000000140C2E900
void sub_0000000140C2E900(Object_140C2E900_1* pArg1, Object_140C2E900_2* pArg2)
{
    pArg1->p00->n00 += pArg2->n04;
    pArg1->p08->n00 += pArg2->n08;
    sub_0000000140C24B40((UNIT*)pArg1->p10->p00, (UNIT*)pArg1->p18->p00, pArg2->n04, pArg2->n08, -1, -1, pArg2->n00);
}
