// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A997A0;
struct Object_144A997A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x87];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x87];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x8F];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x27];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x27];
    unsigned char n240;                     // 0x240
    char _unk0x241[0x27];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x27];
    unsigned char n290;                     // 0x290
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void* sub_0000000144A98080(void*, int);   // 0x0000000144A98080
void* sub_0000000144A99690(void*);   // 0x0000000144A99690

// 0x0000000144A997A0
void* sub_0000000144A997A0(void* pArg1)
{
    InlineString16(&((Object_144A997A0*)pArg1)->n00);
    InlineString16(&((Object_144A997A0*)pArg1)->n28);
    void* pLocal1 = &((Object_144A997A0*)pArg1)->n50;
    sub_0000000140A18E40(pLocal1, 16, 1);
    void* pLocal2 = &((Object_144A997A0*)pArg1)->nD8;
    sub_0000000140A18E40(pLocal2, 16, 1);
    void* pLocal3 = &((Object_144A997A0*)pArg1)->n160;
    sub_0000000144A98080(pLocal3, 1);
    InlineString16(&((Object_144A997A0*)pArg1)->n1F0);
    InlineString16(&((Object_144A997A0*)pArg1)->n218);
    InlineString16(&((Object_144A997A0*)pArg1)->n240);
    InlineString16(&((Object_144A997A0*)pArg1)->n268);
    sub_0000000144A99690(&((Object_144A997A0*)pArg1)->n290);
    return pArg1;
}
