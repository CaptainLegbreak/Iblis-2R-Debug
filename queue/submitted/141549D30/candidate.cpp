// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141549D30;
struct Object_141549D30_1;
struct Object_141549D30
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
};
struct Object_141549D30_1
{
    void* _unk0x00[6];
};


// 0x0000000141549D30
void* sub_0000000141549D30(Object_141549D30* pArg1)
{
    pArg1->f00 = 0.0166666675f;
    pArg1->f04 = 3.0f;
    pArg1->n08 = 90;
    *(Object_141549D30_1*)(&pArg1->n10) = *(Object_141549D30_1*)(void*)"";
    pArg1->p40 = 0;
    pArg1->n4C = 0;
    pArg1->n48 = 0;
    return pArg1;
}
