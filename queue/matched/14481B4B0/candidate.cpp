// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14481B4B0;
struct Object_14481B4B0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_000000014481AE30(void*);   // 0x000000014481AE30

// 0x000000014481B4B0
void sub_000000014481B4B0(Object_14481B4B0* pArg1, int* pArg2)
{
    if (*pArg2 != 0)
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CBlockListHandler.cpp", 179, (char const*)"CBlockListHandler::UnblockPlayer response", *pArg2);
    if (sub_000000014481AE30(&pArg1->n40))
    {
        void* pLocal1 = &pArg1->n40;
        sub_0000000140C8D7C0(pLocal1, *pArg2);
    }
}
