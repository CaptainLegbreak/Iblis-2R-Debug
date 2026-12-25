// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14494F930;
struct Object_14494F930
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};

void sub_000000014494F7F0(void*);   // 0x000000014494F7F0
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600

// 0x000000014494F930
void sub_000000014494F930(Object_14494F930* pArg1)
{
    sub_0000000144B4C600(&pArg1->n68);
    sub_000000014494F7F0(pArg1);
}
