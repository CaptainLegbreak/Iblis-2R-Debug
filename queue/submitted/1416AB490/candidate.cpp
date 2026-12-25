// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416AB490;
struct Object_1416AB490
{
    char _unk0x00[0x8C];
    int n8C;                                // 0x8C
};

void sub_00000001416AB4D0(void*);   // 0x00000001416AB4D0
void sub_00000001416AB780(void*);   // 0x00000001416AB780

// 0x00000001416AB490
void sub_00000001416AB490(Object_1416AB490* pArg1)
{
    if (pArg1->n8C >= 2)
    {
        sub_00000001416AB780(pArg1);
        return;
    }
    sub_00000001416AB4D0(pArg1);
}
