// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DD50A0;
struct Object_142DDA840;
struct Object_142DD50A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xBFFF];
    unsigned char nC010;                    // 0xC010
    char _unk0xC011[0x107F];
    unsigned char nD090;                    // 0xD090
    char _unk0xD091[0x4017];
    int n110A8;                             // 0x110A8
    int n110AC;                             // 0x110AC
    int n110B0;                             // 0x110B0
    int n110B4;                             // 0x110B4
};

void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_0000000142DDA840(Object_142DDA840*);   // 0x0000000142DDA840
void* sub_0000000142DDAC80(void*);   // 0x0000000142DDAC80
void* sub_0000000142DDB1B0(void*);   // 0x0000000142DDB1B0

// 0x0000000142DD50A0
void* sub_0000000142DD50A0(Object_142DD50A0* pArg1)
{
    sub_000000014033A4F0(&pArg1->n08);
    sub_0000000142DDA840((Object_142DDA840*)(&pArg1->n10));
    sub_0000000142DDAC80(&pArg1->nC010);
    sub_0000000142DDB1B0(&pArg1->nD090);
    pArg1->n110A8 = 0;
    pArg1->n110AC = 1;
    pArg1->n110B0 = 0;
    pArg1->n110B4 = 4;
    return pArg1;
}
