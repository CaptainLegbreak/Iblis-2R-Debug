// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1435D7DF0;
struct Object_1435D7DF0_1;
struct Object_1435D7DF0_2;
struct Object_1435D7DF0_2
{
    char _unk0x00[0xAB0];
    void* pAB0;                             // 0xAB0
    void* pAB8;                             // 0xAB8
};
struct Object_1435D7DF0_1
{
    char _unk0x00[0xF0];
    Object_1435D7DF0_2* pF0;                // 0xF0
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0xF];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x3];
    unsigned char n10C;                     // 0x10C
    char _unk0x10D[0x3];
    int n110;                               // 0x110
    char _unk0x114[0xC];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x2F];
    int n150;                               // 0x150
};
struct Object_1435D7DF0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

namespace bcString {
void* Data(void*);   // 0x0000000143544910
// iblis: differs the types here are placeholders, and the code is the same
}
bool sub_000000014357FC80(void*, int, void*, int, void*, void*, unsigned char, unsigned char, void*, void*, unsigned char);   // 0x000000014357FC80
void* sub_00000001435DA560(void*, void*);   // 0x00000001435DA560

// 0x00000001435D7DF0
bool sub_00000001435D7DF0(Object_1435D7DF0_1* pArg1, Object_1435D7DF0* pArg2, void* pArg3)
{
    bool bLocal1 = sub_000000014357FC80(pArg2->p10, pArg1->n150, pArg2->p18, pArg1->n110, &pArg1->nF8, bcString::Data(&pArg1->n120), pArg1->n108, 0, pArg1->pF0->pAB0, pArg1->pF0->pAB8, 0);
    if (Byte(bLocal1) != Byte(0))
        sub_00000001435DA560(pArg3, &pArg1->n10C);
    return bLocal1;
}
