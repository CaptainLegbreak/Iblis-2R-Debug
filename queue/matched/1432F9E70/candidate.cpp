// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F9E70;
struct Object_1432F9E70
{
    char _unk0x00[0x4D8];
    unsigned char n4D8;                     // 0x4D8
    unsigned char n4D9;                     // 0x4D9
    char _unk0x4DA[0xE];
    unsigned char n4E8;                     // 0x4E8
};

void sub_000000014378F8B0(void*);   // 0x000000014378F8B0

// 0x00000001432F9E70
void sub_00000001432F9E70(Object_1432F9E70* pArg1)
{
    if (pArg1->n4D8 && !pArg1->n4D9)
    {
        pArg1->n4D9 = 1;
        sub_000000014378F8B0(&pArg1->n4E8);
    }
}
