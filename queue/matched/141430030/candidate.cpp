// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141430030;
struct Object_141430160;
struct Object_141430030
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x3E];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
    char _unk0x52[0x3E];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
    unsigned char n99;                      // 0x99
    char _unk0x9A[0x3E];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x7];
    unsigned char nE0;                      // 0xE0
    unsigned char nE1;                      // 0xE1
    char _unk0xE2[0x3E];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x7];
    unsigned char n128;                     // 0x128
    unsigned char n129;                     // 0x129
};

void* sub_0000000141430160(Object_141430160*);   // 0x0000000141430160

// 0x0000000141430030
void* sub_0000000141430030(void* pArg1, unsigned char nArg2)
{
    sub_0000000141430160((Object_141430160*)(&((Object_141430030*)pArg1)->n00));
    sub_0000000141430160((Object_141430160*)(&((Object_141430030*)pArg1)->n48));
    sub_0000000141430160((Object_141430160*)(&((Object_141430030*)pArg1)->n90));
    sub_0000000141430160((Object_141430160*)(&((Object_141430030*)pArg1)->nD8));
    sub_0000000141430160((Object_141430160*)(&((Object_141430030*)pArg1)->n120));
    ((Object_141430030*)pArg1)->n09 = nArg2;
    ((Object_141430030*)pArg1)->n08 = 7;
    ((Object_141430030*)pArg1)->n51 = nArg2;
    ((Object_141430030*)pArg1)->n50 = 0;
    ((Object_141430030*)pArg1)->n99 = nArg2;
    ((Object_141430030*)pArg1)->n98 = 6;
    ((Object_141430030*)pArg1)->nE1 = nArg2;
    ((Object_141430030*)pArg1)->nE0 = 2;
    ((Object_141430030*)pArg1)->n129 = nArg2;
    ((Object_141430030*)pArg1)->n128 = 1;
    return pArg1;
}
