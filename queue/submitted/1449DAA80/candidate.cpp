// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001449DAA80
void sub_00000001449DAA80(void* pArg1)
{
    LogWrite((void*)"\"bgs_client\"", 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 554, (void*)"CFriendsHandler::_DoSendInvitationByName failure; unable to classify target type");
    void* pLocal1 = pArg1;
    sub_0000000140C8D7C0(pLocal1, 0x1393);
}
