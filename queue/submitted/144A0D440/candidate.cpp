// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A0D440;
struct Object_144A0D440
{
    unsigned char n00;                  // 0x00
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C89300(void*);   // 0x0000000143C89300

// 0x0000000144A0D440
void sub_0000000144A0D440(Object_144A0D440* pArg1, int nArg2)
{
    if (nArg2)
    {
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CRecentPlayersHandler.cpp", 361, "CRecentPlayersHandler::OnRecentPlayerAccountPresenceUpdate Unable to subscribe recent player to presence!", nArg2, sub_0000000143C89300(&pArg1->n00));
    }
}
