// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417712F0;
struct Object_1417712F0
{
    char _unk0x00[0x120];
};

void* sub_000000014176B4C0(void*);   // 0x000000014176B4C0
void* sub_000000014177E9D0(void*, void*);   // 0x000000014177E9D0
void sub_00000001417808F0(void*);   // 0x00000001417808F0
void* sub_0000000141780CB0(void*, void*);   // 0x0000000141780CB0

// 0x00000001417712F0
void sub_00000001417712F0(void* pArg1, void* pArg2)
{
    Object_1417712F0 tLocal1;
    sub_000000014177E9D0(&tLocal1, sub_000000014176B4C0(pArg1));
    sub_0000000141780CB0(pArg1, sub_000000014176B4C0(pArg2));
    sub_0000000141780CB0(pArg2, sub_000000014176B4C0(&tLocal1));
    sub_00000001417808F0(&tLocal1);
}
