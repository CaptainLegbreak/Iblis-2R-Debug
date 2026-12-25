// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1402B3DB0;
struct Object_140A05380;
struct Object_140A05380
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x117];
    unsigned char n220;                     // 0x220
};

void sub_0000000140A05270(void*);   // 0x0000000140A05270
void sub_0000000140A05330(Object_1402B3DB0*);   // 0x0000000140A05330

// 0x0000000140A05380
void sub_0000000140A05380(void* pArg1)
{
    sub_0000000140A05330((Object_1402B3DB0*)(&((Object_140A05380*)pArg1)->n220));
    sub_0000000140A05270(&((Object_140A05380*)pArg1)->n108);
}
