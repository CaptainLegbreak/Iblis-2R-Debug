// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FC6B90;
struct Object_143FC6B90_1;
struct Object_143FC6B90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x11F];
    unsigned char n144;                 // 0x144
};
struct Object_143FC6B90_1
{
    long long _unk0x00[2];
};

extern char g_000000014ABD0238[];   // 0x000000014ABD0238
// iblis: differs only its bytes are used here
void* sub_000000014041BE00(void*);   // 0x000000014041BE00
void sub_0000000143FC2980(void*);   // 0x0000000143FC2980

// 0x0000000143FC6B90
void* sub_0000000143FC6B90(Object_143FC6B90* pArg1)
{
    sub_000000014041BE00(&pArg1->n00);
    pArg1->n10 = -1;
    *(Object_143FC6B90_1*)(&pArg1->n14) = *(Object_143FC6B90_1*)g_000000014ABD0238;
    sub_0000000143FC2980(&pArg1->n24);
    pArg1->n144 = 0;
    return pArg1;
}
