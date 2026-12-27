// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2DrlgLevelStrc;
struct Object_140C6B6F0;
struct Object_140C6B6F0_1;
struct Object_140C6B6F0_2;
struct Object_140C6B6F0_3;
struct Object_140C6B6F0_4;
struct ROOM;
struct UNIT;
struct Object_140C6B6F0_4
{
    char _unk0x00[0x90];
    int n90;                                // 0x90
};
struct Object_140C6B6F0_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140C6B6F0_3* p10;                // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140C6B6F0_2
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C6B6F0_1
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_140C6B6F0_2* p10;                // 0x10
};
struct Object_140C6B6F0
{
    char _unk0x00[0x18];
    D2DrlgLevelStrc* p18;               // 0x18
    char _unk0x20[0x60];
    int n80;                                // 0x80
    int n84;                                // 0x84
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0xA0];
    Object_140C6B6F0_3* pA0;                // 0xA0
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A2420(UNIT*, int, int, int);   // 0x00000001409A2420
void* sub_00000001409AD400(unsigned char, D2DrlgLevelStrc*);   // 0x00000001409AD400
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumObjects(unsigned char);   // 0x0000000140A82890
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140C6B6F0
bool sub_0000000140C6B6F0(Object_140C6B6F0_1* pArg1, int nArg2, unsigned int nArg3)
{
    Object_140C6B6F0** pLocal1 = nullptr;
    unsigned int nLocal2 = 0;
    if (UnitGetType(pArg1->p00) || StatsGetState_1409D1C80(pArg1->p00, 7))
        return false;
    D2ClientStrc* pLocal3 = UnitGetClient(pArg1->p00);
    if (!CLIENTS_GetPlayerFromClient(pLocal3, 0) || !UnitGetRoom(CLIENTS_GetPlayerFromClient(pLocal3, 0)))
        return false;
    DUNGEON_GetAdjacentRoomsListFromRoom(UnitGetRoom(CLIENTS_GetPlayerFromClient(pLocal3, 0)), (ROOM***)(&pLocal1), (int*)(&nLocal2));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal2; ++nLocal4)
    {
        sub_00000001409AD400(pArg1->p10->n106, pLocal1[(unsigned long long)nLocal4]->p18);
        for (Object_140C6B6F0_3* pLocal5 = pLocal1[(unsigned long long)nLocal4]->p18->pA0; pLocal5; pLocal5 = pLocal5->p10)
        {
            int nLocal6;
            int nLocal7;
            int nLocal8;
            if (pLocal5->n20 == 2 && pLocal5->n04 == nArg2 && pLocal5->n04 >= 0 && pLocal5->n04 < DataTablesGetNumObjects(pArg1->p10->n106) && (nLocal6 = pLocal1[(unsigned long long)nLocal4]->n80 + pLocal5->n08, (nLocal7 = pLocal1[(unsigned long long)nLocal4]->n84 + pLocal5->n24, (nLocal8 = ((Object_140C6B6F0_4*)sub_0000000140A82780(pArg1->p10->n106, pLocal5->n04))->n90, sub_00000001409A2420(CLIENTS_GetPlayerFromClient(pLocal3, 0), nLocal6, nLocal7, nLocal8)))) <= nArg3)
                return true;
        }
    }
    return false;
}
