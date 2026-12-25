// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14515D460;
struct Object_14515D460
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};

void sub_000000014515D5D0(void*);   // 0x000000014515D5D0

// 0x000000014515D460
void sub_000000014515D460(Object_14515D460* pArg1, void* pArg2)
{
    sub_000000014515D5D0(pArg1);
    pArg1->p68 = pArg2;
}
