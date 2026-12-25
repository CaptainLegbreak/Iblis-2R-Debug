// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FB1320;
struct Object_140FB1320_1;
struct Object_140FB1320
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x117];
    void* p118;                         // 0x118
};
struct Object_140FB1320_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x117];
    void* p118;                         // 0x118
};

void* MoveFrom(void*, void*);   // 0x00000001403FCBD0

// 0x0000000140FB1320
void* sub_0000000140FB1320(Object_140FB1320* pArg1, Object_140FB1320_1* pArg2)
{
    MoveFrom(&pArg1->n00, &pArg2->n00);
    pArg1->p118 = pArg2->p118;
    return pArg1;
}
