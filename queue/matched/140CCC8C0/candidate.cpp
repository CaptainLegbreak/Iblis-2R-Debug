// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2ClientStrc;
struct UNIT;
struct Object_140CCC8C0;
struct Object_140CCC8C0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};

extern char g_00000001499D3160[];   // 0x00000001499D3160
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
void sub_0000000140C75460(void*, unsigned char, unsigned char, int, unsigned char, unsigned short, unsigned short, unsigned char, unsigned char);   // 0x0000000140C75460
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910

// 0x0000000140CCC8C0
void sub_0000000140CCC8C0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (pArg2 == CLIENTS_GetPlayerFromClient((D2ClientStrc*)pArg3, 0))
    {
        return;
    }
    unsigned char nLocal1 = (unsigned char)sub_00000001409F8B50(pArg2);
    int nLocal2 = ((Object_140CCC8C0*)g_00000001499D3160)[nArg4].n08;
    sub_0000000140C75460(pArg3, 13, 0, UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 382), *(unsigned char*)((char*)&nLocal2 + 0), (unsigned short)UnitGetGameX((UNIT*)pArg2), (unsigned short)UnitGetGameY((UNIT*)pArg2), 0, nLocal1);
}
