// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001449DE070
void sub_00000001449DE070(void* pArg1)
{
    LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 566, "CFriendsHandler::_DoSendInvitationByName failure; unable to classify target type");
    void* pLocal1 = pArg1;
    sub_0000000140C8D7C0(pLocal1, 0x1393);
}
