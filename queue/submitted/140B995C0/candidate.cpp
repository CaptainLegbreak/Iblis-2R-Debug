// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x101];
    E8 nGameType;                       // 0x101
    char _unk0x102[0x6];
    int bIsLadderGame;                  // 0x108
};

bool sub_0000000140B990D0();   // 0x0000000140B990D0

// 0x0000000140B995C0
bool sub_0000000140B995C0(D2GameStrc* pArg1, short nArg2, short nArg3)
{
    if (pArg1->nGameType != E8())
    {
        return true;
    }
    unsigned char nLocal1 = (unsigned char)sub_0000000140B990D0();
    if (nArg2 && (!nArg3 || nArg3 >= nLocal1))
    {
        if (!pArg1->bIsLadderGame)
        {
            return false;
        }
        if (nArg2 > nLocal1)
        {
            return false;
        }
    }
    return true;
}
