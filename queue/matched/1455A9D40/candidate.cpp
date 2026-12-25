// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1455A9D40;
struct Object_1455A9D40
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};

void sub_00000001455A97D0(void*);   // 0x00000001455A97D0

// 0x00000001455A9D40
void sub_00000001455A9D40(Object_1455A9D40* pArg1, unsigned char nArg2)
{
    sub_00000001455A97D0(pArg1);
    pArg1->n70 = nArg2;
}
