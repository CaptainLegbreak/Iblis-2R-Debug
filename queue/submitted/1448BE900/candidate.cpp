// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_00000001448C0810(void*);   // 0x00000001448C0810
void sub_00000001448C0A60(void*, int, void*);   // 0x00000001448C0A60

// 0x00000001448BE900
void sub_00000001448BE900(void* pArg1, int* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (*pArg2 != 0)
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CGameUtilitiesV2Handler.cpp", 63, (char const*)"-- ProcessClientRequest RPC failed -- %u", *pArg2);
    if (sub_00000001448C0810(pArg5))
        sub_00000001448C0A60(pArg5, *pArg2, pArg3);
}
