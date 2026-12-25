// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140DD9E50;
struct ROOM;
struct UNIT;
struct Object_140DD9E50
{
    void* _unk0x00[2];
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140C76EA0(void*, unsigned char, unsigned char, int);   // 0x0000000140C76EA0
void* sub_0000000140C83BB0(void*);   // 0x0000000140C83BB0
D2ClientStrc* CLIENTS_GetNext(D2ClientStrc*);   // 0x0000000140C83BD0
void* sub_0000000140C86E00(void*);   // 0x0000000140C86E00
bool sub_0000000140DDB0A0(void*, void*, void*);   // 0x0000000140DDB0A0
void* sub_0000000140DDB220(void*, void*);   // 0x0000000140DDB220

// 0x0000000140DD9E50
void sub_0000000140DD9E50(void* pArg1, UNIT* pArg2)
{
    D2ClientStrc* pLocal1 = (D2ClientStrc*)sub_0000000140C83BB0(pArg1);
    for (D2ClientStrc* pLocal2 = pLocal1 ? CLIENTS_GetNext(pLocal1) : nullptr; pLocal1; pLocal1 = pLocal2, pLocal2 = pLocal1 ? CLIENTS_GetNext(pLocal1) : nullptr)
    {
        void** pLocal3 = nullptr;
        unsigned int nLocal4 = 0;
        ROOM* pLocal5 = (ROOM*)sub_0000000140C86E00(pLocal1);
        if (pLocal5)
            DUNGEON_GetAdjacentRoomsListFromRoom(pLocal5, (ROOM***)(&pLocal3), (int*)(&nLocal4));
        Object_140DD9E50 tLocal6;
        void* pLocal7 = *(void**)sub_0000000140DDB220(&tLocal6, &pArg2);
        void* pLocal8 = pLocal7;
        void* pLocal9 = &pLocal3[(unsigned long long)nLocal4];
        void** pLocal10 = pLocal3;
        if (sub_0000000140DDB0A0(pLocal10, pLocal9, pLocal8))
        {
            int nLocal11 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp", 326);
            unsigned char nLocal12 = UnitGetType(pArg2);
            sub_0000000140C76EA0(pLocal1, 10, nLocal12, nLocal11);
        }
    }
}
