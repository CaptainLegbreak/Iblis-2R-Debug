// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1455AA230;
struct Object_1455AA230
{
    char _unk0x00[0x71];
    unsigned char n71;                      // 0x71
};

void sub_00000001455A99D0(void*);   // 0x00000001455A99D0

// 0x00000001455AA230
void sub_00000001455AA230(Object_1455AA230* pArg1, unsigned char nArg2)
{
    sub_00000001455A99D0(pArg1);
    pArg1->n71 = nArg2;
}
