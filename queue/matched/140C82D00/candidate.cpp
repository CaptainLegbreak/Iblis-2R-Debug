// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct ROOM;
struct UNIT;
struct D2ClientStrc
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
// iblis: differs the class name of a placeholder constructor is not the function's name
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140C821E0(void*, void*, void*, void*, int, int);   // 0x0000000140C821E0
// iblis: differs this caller does not show the class behind the pointer
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
int sub_0000000140C85800(void*, void*, void*, int, int);   // 0x0000000140C85800
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140C82D00
void sub_0000000140C82D00(void* pArg1, D2ClientStrc* pArg2, int nArg3)
{
    D2ClientStrc* pLocal1 = pArg2;
    UNIT* pLocal2 = CLIENTS_GetPlayerFromClient(pArg2, 0);
    ROOM* pLocal3 = UnitGetRoom(pLocal2);
    pLocal1->n0C = (unsigned char)nArg3;
    int nLocal4 = UnitGetGameX(pLocal2);
    int nLocal5 = UnitGetGameY(pLocal2);
    int nLocal6 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 0x8F0);
    int nLocal7 = UnitGetType(pLocal2);
    ROOM* pLocal8 = UnitGetRoom(pLocal2);
    sub_000000014090CBB0(pLocal8, nLocal7, nLocal6);
    sub_0000000140C98F80(pArg1, pLocal2);
    sub_0000000140C85800(pArg2, pArg1, pLocal3, nLocal4, nLocal5);
    UNIT* pLocal9 = CLIENTS_GetPlayerFromClient(pArg2, 1);
    sub_0000000140C821E0(pArg2, pLocal9, pArg1, pLocal3, nLocal4, nLocal5);
}
