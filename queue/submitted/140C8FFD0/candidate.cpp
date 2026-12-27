// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x1];
    int bIsLadderGame;                  // 0x108
};

bool sub_0000000140A0DB40(unsigned char, int, unsigned char);   // 0x0000000140A0DB40

// 0x0000000140C8FFD0
bool sub_0000000140C8FFD0(D2GameStrc* pArg1)
{
    return Byte(pArg1->gameVersion) != Byte(1) && sub_0000000140A0DB40(pArg1->gameVersion, pArg1->bDifficultyLevel, pArg1->bIsLadderGame != 0);
}
