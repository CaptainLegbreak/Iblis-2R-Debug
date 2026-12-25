// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D8E150;
struct Object_142D8E150
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    int n04;                            // 0x04
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};

void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0

// 0x0000000142D8E150
void* sub_0000000142D8E150(Object_142D8E150* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n01 = 1;
    pArg1->n04 = 0x10000;
    pArg1->p08 = (void*)65536;
    sub_000000014101D1C0(&pArg1->n10);
    return pArg1;
}
