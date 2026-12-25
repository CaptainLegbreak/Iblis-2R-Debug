// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct Object_140B99A50;
struct Object_140B99A50_1;
struct Object_140B99A50
{
    char _unk0x00[0x138];
    void* p138;                         // 0x138
};
struct Object_140B99A50_1
{
    char _unk0x00[0x628];
    void* p628;                         // 0x628
};

void sub_0000000140B9B600(void*, void*);   // 0x0000000140B9B600
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910

// 0x0000000140B99A50
void sub_0000000140B99A50(Object_140B99A50* pArg1)
{
    Object_140B99A50_1* pLocal1 = (Object_140B99A50_1*)pArg1->p138;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p628;
        void* pLocal3 = CLIENTS_GetPlayerFromClient((D2ClientStrc*)pLocal1, 0);
        if (pLocal3)
        {
            sub_0000000140B9B600(pArg1, pLocal1);
        }
        pLocal1 = (Object_140B99A50_1*)pLocal2;
    }
}
