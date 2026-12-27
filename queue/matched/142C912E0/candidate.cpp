// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C912E0;
struct Object_142C912E0_1;
struct Object_142C912E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x48];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x3];
    float f54;                          // 0x54
    float f58;                          // 0x58
    char _unk0x5C[0x4];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    unsigned char n78;                  // 0x78
    char _unk0x79[0x7];
    void* p80;                          // 0x80
    unsigned char n88;                  // 0x88
    char _unk0x89[0x7];
    void* p90;                          // 0x90
    char _unk0x98[0x8];
    unsigned char nA0;                  // 0xA0
};
struct Object_142C912E0_1
{
    long long _unk0x00[8];
};


extern Object_142C912E0_1 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000142C912E0
void* sub_0000000142C912E0(Object_142C912E0* pArg1)
{
    pArg1->n78 = 255;
    pArg1->n88 = 255;
    pArg1->p00 = 0;
    pArg1->n50 = 1;
    pArg1->f54 = 2.0f;
    pArg1->f58 = -1.0f;
    pArg1->p90 = 0;
    pArg1->p60 = 0;
    pArg1->p68 = 0;
    pArg1->p70 = 0;
    pArg1->p80 = 0;
    *(Object_142C912E0_1*)(&pArg1->nA0) = g_000000014826EF50;
    return pArg1;
}
