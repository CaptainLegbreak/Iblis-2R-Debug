// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143475990;
struct Object_1434768D0;
struct Object_1434768D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
};

extern char g_00000001481EF7C0[];   // 0x00000001481EF7C0
void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void* sub_0000000143475990(Object_143475990*);   // 0x0000000143475990

// 0x00000001434768D0
void* sub_00000001434768D0(Object_1434768D0* pArg1)
{
    sub_0000000143475990((Object_143475990*)pArg1);
    pArg1->p00 = g_00000001481EF7C0;
    sub_0000000140C5D660(&pArg1->n10);
    pArg1->n50 = 0;
    pArg1->p58 = 0;
    pArg1->p60 = 0;
    pArg1->p68 = 0;
    pArg1->p70 = 0;
    return pArg1;
}
