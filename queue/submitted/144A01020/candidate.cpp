// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A01020;
struct Object_144A01020_1;
struct Object_144A01020_1
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};
struct Object_144A01020
{
    void* _unk0x00[2];
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143DC3FC0(void*);   // 0x0000000143DC3FC0
void* sub_0000000143DC4110(void*);   // 0x0000000143DC4110
void* sub_0000000144A08EC0(void*, void*, void*);   // 0x0000000144A08EC0
void* sub_0000000144A0A780(void*, void*);   // 0x0000000144A0A780
void* sub_0000000144A11C80(void*, void*);   // 0x0000000144A11C80
void* sub_0000000144A121B0(void*);   // 0x0000000144A121B0

// 0x0000000144A01020
void sub_0000000144A01020(Object_144A01020_1* pArg1, void* pArg2)
{
    Object_144A01020 tLocal1;
    void* pLocal2 = *(void**)sub_0000000144A0A780(&tLocal1, sub_0000000144A121B0(pArg2));
    void* pLocal3 = pLocal2;
    void* pLocal4 = sub_0000000143DC4110(&pArg1->n78);
    void* pLocal5 = sub_0000000143DC3FC0(&pArg1->n78);
    void* pLocal6 = sub_0000000144A08EC0(pLocal5, pLocal4, pLocal3);
    if (pLocal6 == sub_0000000143DC4110(&pArg1->n78))
    {
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CRecentPlayersHandler.cpp", 229, (char const*)"CRecentPlayersHandler::RemoveRecentPlayer Tried to remove a player from the recent player list who is not in the list.");
        return;
    }
    void* pLocal7 = &pArg1->n78;
    sub_0000000144A11C80(pLocal7, pLocal6);
}
