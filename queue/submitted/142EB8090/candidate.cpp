// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EB8090;
struct Object_142EB8090_1;
struct Object_142EB8090
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x2F];
    unsigned char n70;                  // 0x70
};
struct Object_142EB8090_1
{
    long long _unk0x00[6];
};


extern Object_142EB8090_1 g_000000014826EEE0;   // 0x000000014826EEE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000142EB8090
void* sub_0000000142EB8090(Object_142EB8090* pArg1)
{
    pArg1->n00 = -1;
    pArg1->n04 = -1;
    *(Object_142EB8090_1*)(&pArg1->n10) = g_000000014826EEE0;
    *(Object_142EB8090_1*)(&pArg1->n40) = g_000000014826EEE0;
    *(Object_142EB8090_1*)(&pArg1->n70) = g_000000014826EEE0;
    return pArg1;
}
