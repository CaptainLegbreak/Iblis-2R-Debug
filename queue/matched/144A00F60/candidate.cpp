// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A00F60;
struct Object_144A00F60
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143DC3FC0(void*);   // 0x0000000143DC3FC0
void* sub_0000000143DC4110(void*);   // 0x0000000143DC4110
void* sub_0000000144A08E50(void*, void*, void*);   // 0x0000000144A08E50
void sub_0000000144A125A0(void*, void*);   // 0x0000000144A125A0

// 0x0000000144A00F60
void sub_0000000144A00F60(Object_144A00F60* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000143DC4110(&pArg1->n78);
    void* pLocal2 = sub_0000000143DC3FC0(&pArg1->n78);
    void* pLocal3 = sub_0000000144A08E50(pLocal2, pLocal1, pArg2);
    if (pLocal3 != sub_0000000143DC4110(&pArg1->n78))
    {
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CRecentPlayersHandler.cpp", 212, (char const*)"CRecentPlayersHandler::AddRecentPlayer Tried to add a duplicate player to the recent player list");
        return;
    }
    void* pLocal4 = &pArg1->n78;
    sub_0000000144A125A0(pLocal4, pArg2);
}
