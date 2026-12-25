// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403F36C0;
struct ROOM;
struct UNIT;
struct Object_1403F36C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x28];
    Object_1403F36C0* p30;                  // 0x30
};

extern int g_0000000149D35D80;   // 0x0000000149D35D80
extern int g_0000000149D35D84;   // 0x0000000149D35D84
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_00000001409F40C0(void*);   // 0x00000001409F40C0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
void sub_0000000141002FA0(int, int, int, int, unsigned char, unsigned char);   // 0x0000000141002FA0

// 0x00000001403F36C0
void sub_00000001403F36C0(ROOM* pArg1)
{
    void* pLocal1;
    unsigned int nLocal2;
    DUNGEON_GetAdjacentRoomsListFromRoom(pArg1, (ROOM***)(&pLocal1), (int*)(&nLocal2));
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        UNIT* pLocal4 = (UNIT*)sub_000000014090E170(pArg1);
        while (pLocal4)
        {
            int nLocal5 = UNITS_GetClientCoordX((UNIT const*)pLocal4) - g_0000000149D35D80;
            int nLocal6 = UNITS_GetClientCoordY((UNIT const*)pLocal4) - g_0000000149D35D84;
            sub_0000000141002B60(nLocal5, nLocal6, nLocal5 + 4, nLocal6 + 4, 255, 5, 1);
            if (UnitGetType(pLocal4) == 5)
            {
                Object_1403F36C0* pLocal7 = (Object_1403F36C0*)sub_00000001409F40C0(pLocal4);
                while (pLocal7)
                {
                    int nLocal8 = pLocal7->n04 - g_0000000149D35D84;
                    int nLocal9 = pLocal7->n00 - g_0000000149D35D80;
                    int nLocal10 = UNITS_GetClientCoordY((UNIT const*)pLocal4) - g_0000000149D35D84;
                    int nLocal11 = UNITS_GetClientCoordX((UNIT const*)pLocal4) - g_0000000149D35D80;
                    sub_0000000141002FA0(nLocal11, nLocal10, nLocal9, nLocal8, 255, 255);
                    pLocal7 = pLocal7->p30;
                }
            }
            pLocal4 = sub_00000001409F4150(pLocal4);
        }
    }
}
