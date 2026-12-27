// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2QuestDataStrc;
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;            // 0x11
    char _unk0x12[0x2];
    unsigned char fState;               // 0x14
};

// 0x0000000140E0D7F0
void sub_0000000140E0D7F0(D2QuestDataStrc* pArg1)
{
    if (pArg1->fState == 0 && pArg1->bNotIntro != 0)
        pArg1->fState = 1;
}
