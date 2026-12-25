// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406E4270;
struct Object_1406E4270_1;
struct Object_1406E4270
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_1406E4270_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};

void* sub_00000001406E3BC0(void*, void*);   // 0x00000001406E3BC0

// 0x00000001406E4270
void* sub_00000001406E4270(Object_1406E4270* pArg1, Object_1406E4270_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->f08 = pArg2->f08;
    void* pLocal1 = &pArg1->n10;
    sub_00000001406E3BC0(pLocal1, &pArg2->n10);
    return pArg1;
}
