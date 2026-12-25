// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412D1490;
struct Object_1412D1490_1;
struct Object_1412D1490
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    void* pB8;                          // 0xB8
    void* pC0;                          // 0xC0
};
struct Object_1412D1490_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    void* pB8;                          // 0xB8
    void* pC0;                          // 0xC0
};

void* MoveFrom(void*, void*);   // 0x0000000140FA5040

// 0x00000001412D1490
void* sub_00000001412D1490(Object_1412D1490* pArg1, Object_1412D1490_1* pArg2)
{
    MoveFrom(&pArg1->n00, &pArg2->n00);
    pArg1->pB8 = pArg2->pB8;
    pArg1->pC0 = pArg2->pC0;
    return pArg1;
}
