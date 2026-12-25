// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000144916E70(void*, int, void*);   // 0x0000000144916E70

// 0x00000001448C6ED0
void sub_00000001448C6ED0(void* pArg1, int* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (*pArg2 != 0)
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 0x67C, (char const*)"CChannelHandler::_OnGetPublicChannelTypes failure -- ", *pArg2);
    sub_0000000144916E70(pArg5, *pArg2, pArg3);
}
