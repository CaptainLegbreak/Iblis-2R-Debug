// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14353A100;
struct Object_14353A100
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0x17];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x4F];
    unsigned char nA8;                  // 0xA8
};

void sub_0000000143541270(void*, void*);   // 0x0000000143541270
void sub_0000000143541A30(void*, void*);   // 0x0000000143541A30
void sub_0000000143541AF0(void*, void*);   // 0x0000000143541AF0
void sub_0000000143541B70(void*, void*);   // 0x0000000143541B70

// 0x000000014353A100
void* sub_000000014353A100(Object_14353A100* pArg1, void* pArg2)
{
    sub_0000000143541270(&pArg1->n00, pArg2);
    pArg1->p30 = pArg2;
    sub_0000000143541A30(&pArg1->n38, pArg2);
    pArg1->n50 = 0;
    sub_0000000143541AF0(&pArg1->n58, pArg2);
    sub_0000000143541B70(&pArg1->nA8, pArg2);
    return pArg1;
}
