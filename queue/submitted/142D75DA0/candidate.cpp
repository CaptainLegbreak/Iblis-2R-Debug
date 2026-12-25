// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_142D75DA0;
struct Object_142D75DA0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1F];
    unsigned char n24;                      // 0x24
};

extern char g_000000014B01C9F8[];   // 0x000000014B01C9F8
int sub_0000000140343AD0(void*, int);   // 0x0000000140343AD0
int sub_0000000140343BF0(void*, int);   // 0x0000000140343BF0
bool sub_0000000142D99CB0(void*, void*, unsigned char, int);   // 0x0000000142D99CB0

// 0x0000000142D75DA0
int sub_0000000142D75DA0(Object_142D75DA0* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    void* pLocal1 = &pArg1->n04;
    if (sub_0000000142D99CB0(pLocal1, &nArg2, nArg3, 4) && !pArg1->n24)
    {
        if ((Byte(nArg3) == Byte(0) || Byte(nArg3) == Byte(1)) && Byte(nArg2) == Byte(4))
            return sub_0000000140343BF0(g_000000014B01C9F8, 5);
        if ((Byte(nArg2) == Byte(0) || Byte(nArg2) == Byte(1)) && Byte(nArg3) != Byte(0) && Byte(nArg3) != Byte(1))
            return sub_0000000140343AD0(g_000000014B01C9F8, 5);
    }
}
