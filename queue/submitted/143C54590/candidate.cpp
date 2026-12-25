// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C53590(int);   // 0x0000000143C53590

// 0x0000000143C54590
void sub_0000000143C54590(int nArg1)
{
    int nLocal1 = 0;
    switch (nArg1)
    {
    case 0:
        nLocal1 = 0;
        break;
    case 2:
        nLocal1 = 2;
        break;
    case 1:
        nLocal1 = 1;
        break;
    case 3:
        nLocal1 = 3;
        break;
    default:
        LogWrite((char const*)"\"D2FriendsService\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\D2FriendsService.cpp", 337, (char const*)"OnSetPresenceStatus -- Unhandled status: %d.  Defaulting to Offline.", nArg1);
    }
    sub_0000000143C53590(nLocal1);
}
