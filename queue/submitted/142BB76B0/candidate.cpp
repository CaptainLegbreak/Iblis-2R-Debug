// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BB76B0;
struct Object_142BB76B0_1;
struct Object_142BB76B0_2;
struct Object_142BB76B0
{
    void* _unk0x00[8];
};
struct Object_142BB76B0_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_142BB76B0_2
{
    unsigned char n00;                  // 0x00
};


// 0x0000000142BB76B0
void* sub_0000000142BB76B0(Object_142BB76B0_1* pArg1, void* pArg2, Object_142BB76B0_2* pArg3)
{
    *(Object_142BB76B0*)pArg1 = *(Object_142BB76B0*)pArg2;
    pArg1->n40 = pArg3->n00;
    return pArg1;
}
