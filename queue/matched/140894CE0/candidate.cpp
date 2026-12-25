// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140894C60;
struct Object_140894CE0;
struct Object_140894CE0_1;
struct Object_140894CE0
{
    void* p00;                          // 0x00
    char _unk0x08[0x138];
    unsigned char n140;                 // 0x140
    char _unk0x141[0xF];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x3];
    float f154;                         // 0x154
};
struct Object_140894CE0_1
{
    long long _unk0x00[2];
};

extern char g_0000000145CA2488[];   // 0x0000000145CA2488
extern char g_00000001499F5678[];   // 0x00000001499F5678
// iblis: differs only its bytes are used here
void* sub_0000000140894C60(Object_140894C60*, void*, void*);   // 0x0000000140894C60

// 0x0000000140894CE0
void* Object_1415B9390(Object_140894CE0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140894C60((Object_140894C60*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CA2488;
    *(Object_140894CE0_1*)(&pArg1->n140) = *(Object_140894CE0_1*)g_00000001499F5678;
    pArg1->n150 = 1;
    pArg1->f154 = 0.0f;
    return pArg1;
}
