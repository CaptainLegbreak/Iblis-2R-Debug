// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x138];
    D2ClientStrc* pClientList;          // 0x138
};

extern void* g_0000000149E92DE0;   // 0x0000000149E92DE0
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140B91170();   // 0x0000000140B91170
void sub_0000000140B996F0(void*, void*);   // 0x0000000140B996F0
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910

// 0x0000000140B929E0
void sub_0000000140B929E0(void* pArg1, int nArg2)
{
    D2GameStrc* pLocal1 = (D2GameStrc*)sub_0000000140B91170();
    if (pLocal1)
    {
        UNIT* pLocal2 = CLIENTS_GetPlayerFromClient(pLocal1->pClientList, 0);
        if (pLocal2)
        {
            ROOM* pLocal3 = UnitGetRoom(pLocal2);
            ROOM** pLocal4;
            unsigned int nLocal5;
            DUNGEON_GetAdjacentRoomsListFromRoom(pLocal3, &pLocal4, (int*)(&nLocal5));
            for (unsigned int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
            {
                pLocal3 = pLocal4[(unsigned long long)nLocal6];
                void* pLocal7 = sub_000000014090E170(pLocal3);
                while (pLocal7)
                {
                    void* pLocal8 = sub_00000001409F4150((UNIT*)pLocal7);
                    int nLocal9 = UnitGetType((UNIT*)pLocal7);
                    switch (nLocal9)
                    {
                    case 1:
                    case 3:
                    case 4:
                        if (g_0000000149E92DE0 != pLocal7)
                            sub_0000000140B996F0(pLocal7, pLocal1);
                    }
                    pLocal7 = pLocal8;
                }
            }
        }
    }
}
