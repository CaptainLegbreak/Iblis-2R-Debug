// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C75110;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x1];
    int bIsLadderGame;                  // 0x108
    char _unk0x10C[0x555C];
    int dwGameFlags;                    // 0x5668
};
#pragma pack(push, 1)
struct Object_140C75110
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    bool b06;                               // 0x06
    bool b07;                               // 0x07
    void* _unk0x08[1];
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes
bool sub_0000000140C81F40(unsigned char);   // 0x0000000140C81F40

// 0x0000000140C75110
void sub_0000000140C75110(void* pArg1, unsigned char nArg2, D2GameStrc* pArg3)
{
    Object_140C75110 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n02 = pArg3->dwGameFlags;
    int nLocal2;
    if (0)
    {
        tLocal1.n02 |= 0x20000;
        nLocal2 = tLocal1.n02;
    }
    else
    {
        tLocal1.n02 &= -131073;
        nLocal2 = tLocal1.n02;
    }
    int nLocal3;
    if (0 != 1)
    {
        tLocal1.n02 |= 4;
        nLocal3 = tLocal1.n02;
    }
    else
    {
        tLocal1.n02 &= -5;
        nLocal3 = tLocal1.n02;
    }
    tLocal1.n01 = pArg3->bDifficultyLevel;
    tLocal1.b06 = sub_0000000140C81F40(pArg3->gameVersion);
    tLocal1.b07 = pArg3->bIsLadderGame != 0;
    D2GAME_PACKETS_SendPacket(pArg1, &tLocal1, (void*)8);
}
