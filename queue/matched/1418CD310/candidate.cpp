// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418CD310;
struct Object_1418CD310_1;
struct Object_1418CD310
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1418CD310_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001418CD6B0(void*);   // 0x00000001418CD6B0
void* sub_00000001418CD6C0(void*);   // 0x00000001418CD6C0

// 0x00000001418CD310
void* sub_00000001418CD310(Object_1418CD310* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001418CD6B0(pArg2);
    pArg1->n01 = ((Object_1418CD310_1*)sub_00000001418CD6C0(pArg3))->n00;
    return pArg1;
}
