// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C946D0;
struct Object_142C946D0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    unsigned char n20;                  // 0x20
};

void sub_0000000142C869D0(void*);   // 0x0000000142C869D0

// 0x0000000142C946D0
void* sub_0000000142C946D0(Object_142C946D0* pArg1)
{
    pArg1->f00 = 3.402823466e+38f;
    pArg1->f04 = 3.402823466e+38f;
    pArg1->f08 = 3.402823466e+38f;
    pArg1->f0C = 3.402823466e+38f;
    pArg1->f10 = -3.402823466e+38f;
    pArg1->f14 = -3.402823466e+38f;
    pArg1->f18 = -3.402823466e+38f;
    pArg1->f1C = -3.402823466e+38f;
    sub_0000000142C869D0(&pArg1->n20);
    return pArg1;
}
