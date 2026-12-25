// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14494F8B0;
struct Object_14494F8B0
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void sub_000000014494F930(void*);   // 0x000000014494F930
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x000000014494F8B0
void sub_000000014494F8B0(Object_14494F8B0* pArg1)
{
    sub_0000000144B4B170(&pArg1->n90);
    sub_000000014494F930(pArg1);
}
