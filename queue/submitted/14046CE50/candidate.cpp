// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14046CE50;
struct Object_14046CE50
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

void sub_000000014046CE20(void*);   // 0x000000014046CE20
int sub_000000014379EDC0(void*);   // 0x000000014379EDC0

// 0x000000014046CE50
int sub_000000014046CE50(Object_14046CE50* pArg1)
{
    sub_000000014046CE20(&pArg1->n98);
    return sub_000000014379EDC0(pArg1);
}
