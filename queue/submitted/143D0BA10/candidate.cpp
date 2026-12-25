// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C69D40;
struct Object_143D0BA10;
struct Object_143D0BA10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x107];
    unsigned char n108;                 // 0x108
    unsigned char n109;                 // 0x109
    char _unk0x10A[0x2];
    int n10C;                           // 0x10C
    unsigned char n110;                 // 0x110
    unsigned char n111;                 // 0x111
    char _unk0x112[0x6];
    void* p118;                         // 0x118
};

void* sub_0000000143C69D40(Object_143C69D40*);   // 0x0000000143C69D40

// 0x0000000143D0BA10
void* sub_0000000143D0BA10(Object_143D0BA10* pArg1, void* pArg2)
{
    sub_0000000143C69D40((Object_143C69D40*)(&pArg1->n00));
    pArg1->n108 = 0;
    pArg1->n109 = 0;
    pArg1->n10C = 0;
    pArg1->n110 = 0;
    pArg1->n111 = 0;
    pArg1->p118 = pArg2;
    return pArg1;
}
