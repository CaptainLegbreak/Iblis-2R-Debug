// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_143C6B970;
struct Object_143C6B970_1;
struct Object_143C6B970_2;
struct Object_143C6B970_3;
struct Object_143C6B970_3
{
    void* _unk0x00[3];
};
struct Object_143C6B970_2
{
    void* _unk0x00[2];
};
struct Object_143C6B970_1
{
    void* _unk0x00[2];
};
struct Object_143C6B970
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x0000000143C6B970
void* sub_0000000143C6B970(void* pArg1, void* pArg2, void* pArg3)
{
    if (((Object_143C6B970*)pArg2)->n00 == 3)
    {
        Object_143C6B970_1 tLocal1;
        Object_143C6B970_1* pLocal2 = &tLocal1;
        return sub_0000000140387B90((LootFilterString*)pArg3, sub_0000000140F44630(sub_0000000140384160(pLocal2, (void*)"TradeChat")));
    }
    if (((Object_143C6B970*)pArg2)->n00 == 4)
    {
        Object_143C6B970_2 tLocal3;
        Object_143C6B970_2* pLocal4 = &tLocal3;
        return sub_0000000140387B90((LootFilterString*)pArg3, sub_0000000140F44630(sub_0000000140384160(pLocal4, (void*)"GameChat")));
    }
    if (((Object_143C6B970*)pArg2)->n00 == 5)
    {
        Object_143C6B970_3 tLocal5;
        Object_143C6B970_3* pLocal6 = &tLocal5;
        return sub_0000000140387B90((LootFilterString*)pArg3, sub_0000000140F44630(sub_0000000140384160(pLocal6, (void*)"LobbyButton")));
    }
    return Erase(pArg3, &((Object_143C6B970*)pArg2)->n08);
}
