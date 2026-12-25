// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001415FBD70_Self
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x87];
    unsigned char n5E0;                     // 0x5E0
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140699710(void*);   // 0x0000000140699710

// 0x00000001415DAA20
void sub_00000001415DAA20(sub_00000001415FBD70_Self* pArg1)
{
    if (sub_0000000140699710(&pArg1->n558) && sub_0000000140699710(&pArg1->n5E0))
        ((UISystem*)(&pArg1->n558))->Broadcast();
}
