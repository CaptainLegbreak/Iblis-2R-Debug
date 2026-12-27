// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141554C70;
struct Object_141554B70;
struct Object_141554B70_1;
struct Object_141554B70
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x6F];
    void* p70;                          // 0x70
    unsigned char n78;                  // 0x78
    char _unk0x79[0xF];
    float f88;                          // 0x88
    float f8C;                          // 0x8C
    unsigned char n90;                  // 0x90
    char _unk0x91[0x3];
    float f94;                          // 0x94
    unsigned char n98;                  // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x2F];
    void* pD0;                          // 0xD0
};
struct Object_141554B70_1
{
    long long _unk0x00[6];
};

void sub_00000001414C3230(void*);   // 0x00000001414C3230
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141554C70(Object_141554C70*);   // 0x0000000141554C70

extern Object_141554B70_1 g_000000014826EEE0;   // 0x000000014826EEE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141554B70
void* sub_0000000141554B70(Object_141554B70* pArg1)
{
    sub_00000001414C3230(&pArg1->n00);
    sub_0000000141554C70((Object_141554C70*)(&pArg1->n78));
    pArg1->f88 = 1.64041996f;
    pArg1->f8C = 1.57079637f;
    pArg1->p70 = 0;
    pArg1->n90 = 0;
    pArg1->f94 = -328084.0f;
    pArg1->pD0 = 0;
    pArg1->n98 = 0;
    *(Object_141554B70_1*)(&pArg1->nA0) = g_000000014826EEE0;
    return pArg1;
}
