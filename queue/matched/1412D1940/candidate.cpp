// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412D1940;
struct Object_1412D1940_1;
struct Object_1412D1940
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    float fB8;                          // 0xB8
    unsigned char nBC;                  // 0xBC
};
struct Object_1412D1940_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    float fB8;                          // 0xB8
    unsigned char nBC;                  // 0xBC
};

void* MoveFrom(void*, void*);   // 0x0000000140FA5040

// 0x00000001412D1940
void* sub_00000001412D1940(Object_1412D1940* pArg1, Object_1412D1940_1* pArg2)
{
    MoveFrom(&pArg1->n00, &pArg2->n00);
    pArg1->fB8 = pArg2->fB8;
    pArg1->nBC = pArg2->nBC;
    return pArg1;
}
