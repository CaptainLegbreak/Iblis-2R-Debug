// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001448C6670
void sub_00000001448C6670(void* pArg1, int* pArg2, void* pArg3)
{
    if (*pArg2 != 0)
        LogWrite((void*)"\"bgs_client\"", 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 733, (void*)"CChannelHandler::_OnUnsubscribeChannel failure -- ", *pArg2);
}
