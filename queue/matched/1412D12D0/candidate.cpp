// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412D12D0;
struct Object_1412D12D0_1;
struct Object_1412D12D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
};
struct Object_1412D12D0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
};

void* MoveFrom(void*, void*);   // 0x0000000140FA5040

// 0x00000001412D12D0
void* sub_00000001412D12D0(Object_1412D12D0* pArg1, Object_1412D12D0_1* pArg2)
{
    MoveFrom(&pArg1->n00, &pArg2->n00);
    pArg1->nB8 = pArg2->nB8;
    return pArg1;
}
