// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101B4E0;
struct Object_142AD71D0;
struct Object_142AD71D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x10F];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x27];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x27];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x27];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x27];
    unsigned char n1B0;                     // 0x1B0
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014101B4E0(Object_14101B4E0*);   // 0x000000014101B4E0

// 0x0000000142AD71D0
void* sub_0000000142AD71D0(Object_142AD71D0* pArg1)
{
    sub_000000014101B4E0((Object_14101B4E0*)(&pArg1->n00));
    InlineString16(&pArg1->n110);
    InlineString16(&pArg1->n138);
    InlineString16(&pArg1->n160);
    InlineString16(&pArg1->n188);
    InlineString16(&pArg1->n1B0);
    return pArg1;
}
