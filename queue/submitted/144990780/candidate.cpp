// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143C89300(void*);   // 0x0000000143C89300

// 0x0000000144990780
void sub_0000000144990780(void* pArg1, int nArg2, void* pArg3)
{
    if (nArg2 != 0)
        LogWrite((void*)"\"bgs_client\"", 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 474, (void*)"CFriendsHandler::OnFriendPresenceSubscribedByAccountId Unable to subscribe friend to presence!", nArg2, sub_0000000143C89300(pArg3));
}
