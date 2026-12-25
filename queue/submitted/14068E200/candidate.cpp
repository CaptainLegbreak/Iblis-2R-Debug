// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14068E200;
struct Object_14068E200_1;
struct Object_14068E200
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1487];
    int n1488;                          // 0x1488
    int n148C;                          // 0x148C
};
struct Object_14068E200_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    int n14;                            // 0x14
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0

// 0x000000014068E200
void sub_000000014068E200(Object_14068E200_1* pArg1, Object_14068E200* pArg2, int nArg3)
{
    float fLocal1 = (float)(unsigned long long)((long long)((char*)sub_000000014033EFC0(&pArg2->n00) - (long long)nArg3) * (long long)pArg2->n1488);
    float fLocal2 = (float)pArg2->n148C;
    pArg1->f00 = 0.0f;
    pArg1->f04 = fLocal1;
    pArg1->f08 = fLocal2;
    pArg1->f0C = 0.0f;
    pArg1->f10 = fLocal2;
    pArg1->n14 = (int)(long long)((char*)sub_000000014033EFC0(&pArg2->n00) - (long long)nArg3);
}
