// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143DD77D0
void sub_0000000143DD77D0(int nArg1, void* pArg2)
{
    switch (nArg1)
    {
    case 0:
        break;
    case 2:
        LogWrite("\"DependencySystem\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateObject.cpp", 156, "%s: Invalid Handle", pArg2);
        return;
    case 3:
        LogWrite("\"DependencySystem\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateObject.cpp", 159, "%s: Invalid or Null parameter", pArg2);
        return;
    case 4:
        LogWrite("\"DependencySystem\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateObject.cpp", 162, "%s: Object Limit reached.", pArg2);
        return;
    case 5:
        LogWrite("\"DependencySystem\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateObject.cpp", 165, "%s: Dependency Limit Reached", pArg2);
        return;
    case 6:
        LogWrite("\"DependencySystem\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateObject.cpp", 168, "%s: Dependency is already registered.", pArg2);
        return;
    case 7:
        LogWrite("\"DependencySystem\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateObject.cpp", 171, "%s: Dependency not found.", pArg2);
        return;
    case 1:
        LogWrite("\"DependencySystem\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateObject.cpp", 174, "%s: Generic error", pArg2);
        return;
    default:
        LogWrite("\"DependencySystem\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateObject.cpp", 177, "%s: Unspecified error: %d", pArg2, nArg1);
    }
}
