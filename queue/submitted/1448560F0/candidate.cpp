// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448560F0;
struct Object_1448560F0
{
    int n00;                            // 0x00
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001448560F0
void sub_00000001448560F0(void* pArg1, Object_1448560F0* pArg2)
{
    if (pArg2->n00)
    {
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 485, "CPresenceHandler::_DoUnsubscribe response failed", pArg2->n00);
    }
}
