// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14480F260;
struct Object_14480F260
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3F];
    unsigned char nB8;                      // 0xB8
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000144816440(void*, void*, void*);   // 0x0000000144816440
void sub_000000014481C320(void*, void*);   // 0x000000014481C320
void* sub_000000014481FFA0(void*);   // 0x000000014481FFA0
void* sub_0000000144820370(void*);   // 0x0000000144820370
void sub_0000000144822050(void*, void*);   // 0x0000000144822050

// 0x000000014480F260
void sub_000000014480F260(Object_14480F260* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000144820370(&pArg1->n78);
    void* pLocal2 = sub_000000014481FFA0(&pArg1->n78);
    void* pLocal3 = sub_0000000144816440(pLocal2, pLocal1, pArg2);
    if (pLocal3 != sub_0000000144820370(&pArg1->n78))
    {
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CBlockListHandler.cpp", 232, (char const*)"CBlockListHandler::AddBlockedPlayer Tried to add a duplicate player to the blocked player list");
        return;
    }
    void* pLocal4 = &pArg1->n78;
    sub_0000000144822050(pLocal4, pArg2);
    void* pLocal5 = &pArg1->nB8;
    sub_000000014481C320(pLocal5, pArg2);
}
