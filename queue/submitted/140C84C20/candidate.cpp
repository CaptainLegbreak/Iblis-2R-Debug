// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C84C20;
struct Object_140C84C20_1;
struct Object_140C84C20
{
    char _unk0x00[0x138];
    void* p138;                         // 0x138
};
struct Object_140C84C20_1
{
    char _unk0x00[0x628];
    void* p628;                         // 0x628
};

int ClientGetID(void*);   // 0x0000000140C82180
void* sub_0000000140C84B60(int);   // 0x0000000140C84B60
void sub_0000000140C8A520(void*, void*);   // 0x0000000140C8A520
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140C84C20
void GameDeallocateClients(Object_140C84C20* pArg1)
{
    Object_140C84C20_1* pLocal1 = (Object_140C84C20_1*)pArg1->p138;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1;
        pLocal1 = (Object_140C84C20_1*)pLocal1->p628;
        sub_0000000140C84B60(ClientGetID(pLocal2));
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140C8A520(pLocal3, pLocal2);
    }
}
