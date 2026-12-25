// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A0D8E0;
struct Object_144A0D8E0_1;
struct Object_144A0D8E0
{
    int n00;                            // 0x00
};
struct Object_144A0D8E0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_000000014481AE30(void*);   // 0x000000014481AE30

// 0x0000000144A0D8E0
void sub_0000000144A0D8E0(Object_144A0D8E0_1* pArg1, Object_144A0D8E0* pArg2)
{
    if (pArg2->n00)
    {
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CRecentPlayersHandler.cpp", 133, "CRecentPlayersHandler::ClearRecentPlayers response", pArg2->n00);
    }
    if (sub_000000014481AE30(&pArg1->n20))
    {
        void* pLocal1 = &pArg1->n20;
        sub_0000000140C8D7C0(pLocal1, pArg2->n00);
    }
}
