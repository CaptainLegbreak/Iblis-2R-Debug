// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143F22380;
struct Object_143F22380
{
    char _unk0x00[0x314];
    int n314;                               // 0x314
    int n318;                               // 0x318
    int n31C;                               // 0x31C
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143F22380
int sub_0000000143F22380(Object_143F22380* pArg1, unsigned char nArg2)
{
    switch (Byte(nArg2))
    {
    case Byte(0):
        return pArg1->n314;
    case Byte(1):
        return pArg1->n318;
    case Byte(2):
    case Byte(3):
        return pArg1->n31C;
    }
    LogWrite((char const*)"LootFilterRuleDetailsRecyclingList", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsRecyclingList.cpp", 313, (char const*)"Unrecognized entry type, returning default offset");
    return 0;
}
