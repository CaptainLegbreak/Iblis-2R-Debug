// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416056E0;
struct UISystem;
struct Object_1416056E0
{
    char _unk0x00[0x9B8];
    unsigned char n9B8;                     // 0x9B8
    char _unk0x9B9[0x87];
    unsigned char nA40;                     // 0xA40
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140699710(void*);   // 0x0000000140699710

// 0x00000001416056E0
void sub_00000001416056E0(Object_1416056E0* pArg1)
{
    if (sub_0000000140699710(&pArg1->n9B8) ? true : false)
    {
        if (sub_0000000140699710(&pArg1->nA40) ? true : false)
            ((UISystem*)(&pArg1->n9B8))->Broadcast();
    }
}
