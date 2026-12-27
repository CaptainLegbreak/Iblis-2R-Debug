// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141554CD0;
struct Object_141554EF0;
struct Object_141554EF0_1;
struct Object_141554EF0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
    float f6C;                          // 0x6C
};
struct Object_141554EF0_1
{
    long long _unk0x00[4];
};

void* sub_0000000141554CD0(Object_141554CD0*);   // 0x0000000141554CD0

extern Object_141554EF0_1 g_000000014826EEC0;   // 0x000000014826EEC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141554EF0
void* sub_0000000141554EF0(Object_141554EF0* pArg1)
{
    sub_0000000141554CD0((Object_141554CD0*)pArg1);
    pArg1->n00 = 9;
    *(Object_141554EF0_1*)(&pArg1->n20) = g_000000014826EEC0;
    *(Object_141554EF0_1*)(&pArg1->n40) = g_000000014826EEC0;
    pArg1->f60 = 0.0f;
    pArg1->f64 = 0.0f;
    pArg1->f68 = 0.699999988f;
    pArg1->f6C = 0.699999988f;
    return pArg1;
}
