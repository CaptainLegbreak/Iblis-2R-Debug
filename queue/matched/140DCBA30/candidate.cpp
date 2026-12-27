// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x5561];
    int dwGameFlags;                    // 0x5668
};

bool sub_0000000140B990D0();   // 0x0000000140B990D0
bool sub_0000000140BE1340(unsigned short, unsigned char);   // 0x0000000140BE1340
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140BE13D0(unsigned short, unsigned char);   // 0x0000000140BE13D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DCBA30
int sub_0000000140DCBA30(D2GameStrc* pArg1, unsigned short nArg2, unsigned char nArg3, void* pArg4, unsigned char nArg5, unsigned char nArg6)
{
    if (nArg6 && nArg6 != 255 && nArg6 > sub_0000000140B990D0())
        return nArg2 & 0x40 ? 25 : 26;
    if (!(pArg1->dwGameFlags & 0x200000) && nArg2 & 0x40 && sub_0000000140B990D0() == nArg6)
        return 25;
    if (pArg1->dwGameFlags & 0x200000 && (!(nArg2 & 0x40) || sub_0000000140B990D0() != nArg6))
        return 26;
    if (Byte(pArg1->gameVersion) != Byte(nArg3))
    {
        if (Byte(pArg1->gameVersion) == Byte(1))
            return 32;
        else if (Byte(pArg1->gameVersion) == Byte(2))
            return 9;
        else if (Byte(pArg1->gameVersion) == Byte(3))
            return 31;
        else
            return 33;
    }
    if (Byte(pArg1->gameVersion) == Byte(1) && nArg5 >= 5)
        return 8;
    if (Byte(pArg1->gameVersion) == Byte(2) && nArg5 >= 7)
        return 34;
    if (pArg1->dwGameFlags & 0x800 && !(nArg2 & 4))
        return 12;
    if (pArg1->dwGameFlags & 0x800 && nArg2 & 8)
        return 10;
    if (!(pArg1->dwGameFlags & 0x800) && nArg2 & 4)
        return 11;
    if (pArg1->dwGameFlags & 0x2000 && !sub_0000000140BE1340(nArg2, nArg3))
        return 14;
    if (pArg1->dwGameFlags & 0x1000 && !sub_0000000140BE13D0(nArg2, nArg3))
        return 13;
    if (nArg2 & 0x80)
        return 28;
    return 0;
}
