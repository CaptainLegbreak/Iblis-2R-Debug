// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412D2300;
struct Object_1412D2300_1;
struct Object_1412D2300
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
};
struct Object_1412D2300_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
};

void* MoveFrom(void*, void*);   // 0x0000000140FA5040
void* sub_00000001412CFBF0(void*, void*);   // 0x00000001412CFBF0

// 0x00000001412D2300
void* sub_00000001412D2300(Object_1412D2300* pArg1, Object_1412D2300_1* pArg2)
{
    sub_00000001412CFBF0(&pArg1->n00, &pArg2->n00);
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    MoveFrom(&pArg1->n18, &pArg2->n18);
    return pArg1;
}
