// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct Object_140B9A750;
struct Object_140B9A750_1;
struct Object_140B9A750
{
    char _unk0x00[0x138];
    void* p138;                         // 0x138
};
struct Object_140B9A750_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x620];
    void* p628;                         // 0x628
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140C78D80(D2ClientStrc*, int);   // 0x0000000140C78D80
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910

// 0x0000000140B9A750
void GameSendRemoveClient(Object_140B9A750* pArg1, void* pArg2)
{
    void* pLocal1 = CLIENTS_GetPlayerFromClient((D2ClientStrc*)pArg2, 0);
    if (!pLocal1)
    {
        return;
    }
    Object_140B9A750_1* pLocal2 = (Object_140B9A750_1*)pArg1->p138;
    while (pLocal2)
    {
        if (pLocal2->n04 == 4)
        {
            sub_0000000140C78D80((D2ClientStrc*)pLocal2, UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0x421));
        }
        pLocal2 = (Object_140B9A750_1*)pLocal2->p628;
    }
}
