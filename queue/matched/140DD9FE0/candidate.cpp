// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct ROOM;
struct UNIT;

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void sub_0000000140C7C830(void*, void*, void*, int);   // 0x0000000140C7C830
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void* sub_0000000140C83BB0(void*);   // 0x0000000140C83BB0
D2ClientStrc* CLIENTS_GetNext(D2ClientStrc*);   // 0x0000000140C83BD0
void* sub_0000000140C86E00(void*);   // 0x0000000140C86E00
bool sub_0000000140DDB110(void*, void*, void*);   // 0x0000000140DDB110
void* sub_0000000140DDB250(void*, void*);   // 0x0000000140DDB250

// 0x0000000140DD9FE0
void sub_0000000140DD9FE0(void* pArg1, void* pArg2)
{
    D2ClientStrc* pLocal1 = (D2ClientStrc*)sub_0000000140C83BB0(pArg1);
    for (D2ClientStrc* pLocal2 = pLocal1 ? CLIENTS_GetNext(pLocal1) : nullptr; pLocal1; pLocal1 = pLocal2, pLocal2 = pLocal1 ? CLIENTS_GetNext(pLocal1) : nullptr)
    {
        void** pLocal3 = nullptr;
        unsigned int nLocal4 = 0;
        ROOM* pLocal5 = (ROOM*)sub_0000000140C86E00(pLocal1);
        if (pLocal5)
            DUNGEON_GetAdjacentRoomsListFromRoom(pLocal5, (ROOM***)(&pLocal3), (int*)(&nLocal4));
        void* pLocal6;
        void* pLocal7 = *(void**)sub_0000000140DDB250(&pLocal6, &pArg2);
        void* pLocal8 = pLocal7;
        void* pLocal9 = &pLocal3[(unsigned long long)nLocal4];
        void** pLocal10 = pLocal3;
        if (sub_0000000140DDB110(pLocal10, pLocal9, pLocal8))
        {
            void* pLocal11 = pArg2;
            UNIT* pLocal12 = CLIENTS_GetPlayerFromClient(pLocal1, 0);
            sub_0000000140C7C830(pLocal1, pLocal12, pLocal11, 0);
        }
    }
}
