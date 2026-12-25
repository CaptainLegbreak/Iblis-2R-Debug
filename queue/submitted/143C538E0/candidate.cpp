// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143C538E0
int sub_0000000143C538E0(int nArg1)
{
    int nLocal1 = 0;
    switch (nArg1)
    {
    case 0:
    {
        nLocal1 = 0;
        break;
    }
    case 2:
    {
        nLocal1 = 2;
        break;
    }
    case 1:
    {
        nLocal1 = 1;
        break;
    }
    case 3:
    {
        nLocal1 = 3;
        break;
    }
    default:
        LogWrite("\"D2FriendsService\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\D2FriendsService.cpp", 36, "OnGetPresenceStatus -- Unhandled status: %d.  Defaulting to Offline.", nArg1);
    }
    return nLocal1;
}
