// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CE8880;

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143CE8880(Object_143CE8880*, int);   // 0x0000000143CE8880
void* sub_0000000143CFE7A0(void*);   // 0x0000000143CFE7A0

// 0x0000000143CE89E0
void* sub_0000000143CE89E0(void* pArg1, int nArg2)
{
    void* pLocal1 = (void*)0xFFFFFFFFFFFFFFFFULL;
    void* pLocal2 = sub_0000000143CE8880((Object_143CE8880*)pArg1, nArg2);
    if (pLocal2)
    {
        pLocal1 = sub_0000000143CFE7A0(pLocal2);
    }
    else
    {
        LogWrite("\"NetworkStateManager\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateManager.cpp", 130, "GetStateHandle -- Unhandled Network State: %d", nArg2);
    }
    return pLocal1;
}
