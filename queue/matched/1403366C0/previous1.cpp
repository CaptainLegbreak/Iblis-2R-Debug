// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2ClientGlobalsStrc
{
    char _unk0x00[0xC9E];
    unsigned char nC9E;                     // 0xC9E
    char _unk0xC9F[0x248];
    unsigned char nEE7;                     // 0xEE7
    char _unk0xEE8[0x1];
    unsigned char nEE9;                     // 0xEE9
    unsigned char nEEA;                     // 0xEEA
    char _unk0xEEB[0xF7D];
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0

// 0x00000001403366C0
bool sub_00000001403366C0()
{
    D2ClientGlobalsStrc tLocal1;
    tLocal1 = *sub_00000001403341C0();
    bool bLocal2 = tLocal1.nEE7 || tLocal1.nEE9 || tLocal1.nEEA;
    bLocal2 = bLocal2 || tLocal1.nC9E;
    return bLocal2;
}
