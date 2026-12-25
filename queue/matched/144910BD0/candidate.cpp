// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000144910BD0
void sub_0000000144910BD0(void* pArg1, int* pArg2, void* pArg3)
{
    LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 252, (char const*)"CChannelHandler::_OnSessionCreated", *pArg2);
    if (*pArg2 != 0)
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 256, (char const*)"CChannelHandler::_OnSessionCreated: Membership subscription failed!");
}
