// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141802500;
struct Object_141802500_1;
struct Object_141802500_2;
struct Object_141802500_3;
struct Object_141802500
{
    long long _unk0x00[6];
};
struct Object_141802500_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    float f80;                          // 0x80
    float f84;                          // 0x84
    short n88;                 // 0x88
};
struct Object_141802500_2
{
    long long _unk0x00[4];
};
struct Object_141802500_3
{
    char _unk0x00[0x20];
    float f20;                          // 0x20
    float f24;                          // 0x24
    short n28;                          // 0x28
};


extern Object_141802500 g_000000014826EEE0;   // 0x000000014826EEE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141802500
void sub_0000000141802500(Object_141802500_1* pArg1, Object_141802500_3* pArg2, void* pArg3)
{
    *(Object_141802500*)pArg1 = g_000000014826EEE0;
    *(Object_141802500*)(&pArg1->n30) = g_000000014826EEE0;
    *(Object_141802500_2*)(&pArg1->n60) = *(Object_141802500_2*)pArg2;
    pArg1->f80 = pArg2->f20;
    pArg1->f84 = pArg2->f24;
    if (pArg3 && pArg2->n28 != -1)
    {
        pArg1->n88 = ((unsigned short*)pArg3)[(long long)pArg2->n28];
        return;
    }
    pArg1->n88 = -1;
}
