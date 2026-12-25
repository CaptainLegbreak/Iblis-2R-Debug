// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141684E00;
struct UISystem;
struct Object_141684E00
{
    char _unk0x00[0x568];
    UISystem* p568;                         // 0x568
    char _unk0x570[0x290];
    unsigned char n800;                     // 0x800
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                      // 0x88
};

void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_00000001415B20E0(void*);   // 0x00000001415B20E0

// 0x0000000141684E00
void sub_0000000141684E00(Object_141684E00* pArg1)
{
    if (pArg1->p568 && sub_0000000140699710(&pArg1->p568->n00) && sub_0000000140699710(&pArg1->p568->n88))
    {
        sub_00000001415B20E0(&pArg1->n800);
        pArg1->p568->Broadcast();
    }
}
