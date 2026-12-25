// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140530D50;
struct Owner_1407DE680;
struct Object_140530D50
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xDF];
    unsigned char n128;                     // 0x128
    char _unk0x129[0xDF];
    unsigned char n208;                     // 0x208
    char _unk0x209[0xDF];
    unsigned char n2E8;                     // 0x2E8
    char _unk0x2E9[0xDF];
    unsigned char n3C8;                     // 0x3C8
    char _unk0x3C9[0xDF];
    unsigned char n4A8;                     // 0x4A8
};
struct Owner_1407DE680
{
    void Clear();   // 0x0000000140530D10
};

// 0x0000000140530D50
void sub_0000000140530D50(Object_140530D50* pArg1)
{
    ((Owner_1407DE680*)(&pArg1->n4A8))->Clear();
    ((Owner_1407DE680*)(&pArg1->n3C8))->Clear();
    ((Owner_1407DE680*)(&pArg1->n2E8))->Clear();
    ((Owner_1407DE680*)(&pArg1->n208))->Clear();
    ((Owner_1407DE680*)(&pArg1->n128))->Clear();
    ((Owner_1407DE680*)(&pArg1->n48))->Clear();
}
