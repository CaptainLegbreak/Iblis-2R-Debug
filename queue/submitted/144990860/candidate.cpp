// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C89320(void*);   // 0x0000000143C89320

// 0x0000000144990860
void sub_0000000144990860(void* pArg1, int nArg2, void* pArg3)
{
    if (nArg2)
    {
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 500, "CFriendsHandler::OnFriendPresenceUnsubscribedByGameAccount Unable to unsubscribe friend from presence!", nArg2, sub_0000000143C89320(pArg3));
    }
}
