// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457AB230;
struct Object_1457AB230
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2];
    unsigned char n13;                      // 0x13
};

// 0x00000001457AB230
bool sub_00000001457AB230(Object_1457AB230* pArg1)
{
    return !*(volatile bool*)&pArg1->n10 && pArg1->n13;
}
