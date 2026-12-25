// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145318E70;
struct Object_145318E70
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
};

void sub_000000014531A880(void*);   // 0x000000014531A880
void sub_000000014531A9A0(void*);   // 0x000000014531A9A0
void sub_000000014531AAC0(void*);   // 0x000000014531AAC0

// 0x0000000145318E70
void sub_0000000145318E70(Object_145318E70* pArg1)
{
    sub_000000014531A9A0(&pArg1->n38);
    sub_000000014531A880(&pArg1->n58);
    sub_000000014531AAC0(&pArg1->n18);
}
