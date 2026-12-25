// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

extern char g_00000001499D8BD8[];   // 0x00000001499D8BD8
extern char g_00000001499D8C30[];   // 0x00000001499D8C30
extern char g_00000001499D8C40[];   // 0x00000001499D8C40
extern char g_00000001499D8C50[];   // 0x00000001499D8C50
void sub_0000000140DA2B30(void*, void*, void*, int);   // 0x0000000140DA2B30

// 0x0000000140DA2BA0
void sub_0000000140DA2BA0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    switch (Byte(nArg3))
    {
    case Byte(0):
        sub_0000000140DA2B30(pArg1, pArg2, g_00000001499D8C30, 6);
        break;
    case Byte(1):
        sub_0000000140DA2B30(pArg1, pArg2, g_00000001499D8BD8, 11);
        break;
    case Byte(2):
        sub_0000000140DA2B30(pArg1, pArg2, g_00000001499D8C40, 7);
        break;
    case Byte(4):
        sub_0000000140DA2B30(pArg1, pArg2, g_00000001499D8C50, 7);
    }
}
