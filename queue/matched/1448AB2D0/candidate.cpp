// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14488DC60;
struct Object_1448AB2D0;
struct Object_1448AB2D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_000000014488DC60(Object_14488DC60*, int);   // 0x000000014488DC60

// 0x00000001448AB2D0
void sub_00000001448AB2D0(Object_14488DC60** pArg1, Object_1448AB2D0* pArg2)
{
    if (pArg2->n00 != 0)
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 270, (char const*)"-- CAuthHandler::_DoAccountLogin SendLogon -- error: %d", pArg2->n00);
        Object_14488DC60* pLocal1 = *pArg1;
        sub_000000014488DC60(pLocal1, pArg2->n00);
    }
    LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 274, (char const*)"-- CAuthHandler::_DoAccountLogin SendLogon -- success message: `%s`", sub_000000014033DC20(&pArg2->n08));
}
