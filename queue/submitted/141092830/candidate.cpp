// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410906E0;
struct Object_141090720;
struct Object_141092830;
struct Object_141092830
{
    void* p00;                              // 0x00
    char _unk0x08[0x58];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x3];
    int n64;                                // 0x64
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x16F];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x2DF];
    unsigned char n4C0;                     // 0x4C0
    char _unk0x4C1[0x2DF];
    unsigned char n7A0;                     // 0x7A0
    unsigned char n7A1;                     // 0x7A1
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
extern char g_0000000145DFB958[];   // 0x0000000145DFB958
void* sub_00000001403449C0(void*, unsigned char);   // 0x00000001403449C0
// iblis: differs the function keeps parameters of other sizes
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_00000001410906E0(Object_1410906E0*);   // 0x00000001410906E0
void* sub_0000000141090720(Object_141090720*);   // 0x0000000141090720
void* sub_0000000141092180(void*);   // 0x0000000141092180
void* sub_0000000141092640(void*);   // 0x0000000141092640

// 0x0000000141092830
void* sub_0000000141092830(Object_141092830* pArg1)
{
    sub_0000000141092640(pArg1);
    pArg1->p00 = g_0000000145DFB958;
    pArg1->n60 = 0;
    pArg1->n64 = sub_000000014066A710(g_0000000145C6B138);
    pArg1->n68 = -1;
    sub_00000001410906E0((Object_1410906E0*)(&pArg1->n70));
    sub_0000000141090720((Object_141090720*)(&pArg1->n1E0));
    sub_0000000141090720((Object_141090720*)(&pArg1->n4C0));
    void* pLocal1 = &pArg1->n7A0;
    sub_00000001403449C0(pLocal1, 0);
    sub_0000000141092180(&pArg1->n7A1);
    return pArg1;
}
