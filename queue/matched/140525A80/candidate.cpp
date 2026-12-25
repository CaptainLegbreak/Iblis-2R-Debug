// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140525A80;
struct Object_140525A80_1;
struct Object_140525A80_2;
struct Object_140525A80_3;
struct ROOM;
struct Room;
struct UNIT;
struct Object_140525A80_3
{
    char _unk0x00[0x4E];
    short n4E;                              // 0x4E
};
struct Object_140525A80_2
{
    char _unk0x00[0x1A];
    unsigned char n1A;                      // 0x1A
};
struct Object_140525A80_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
};
struct Object_140525A80
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
    char _unk0x1951[0xD97];
    unsigned char n26E8;                    // 0x26E8
};

bool sub_0000000140336790();   // 0x0000000140336790
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_000000014039F820(void*, void*, int);   // 0x000000014039F820
bool sub_00000001404D1630(int);   // 0x00000001404D1630
bool sub_000000014051EE80(void*, int);   // 0x000000014051EE80
void sub_00000001405259C0(void*, int, int);   // 0x00000001405259C0
void* sub_00000001405319C0(void*, void*);   // 0x00000001405319C0
void* sub_0000000140531BC0(void*, void*);   // 0x0000000140531BC0
void* sub_00000001405E4FF0(void*, int);   // 0x00000001405E4FF0
bool sub_00000001405E8120(void*, void*, void*);   // 0x00000001405E8120
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void* sub_00000001409D5A20(void*);   // 0x00000001409D5A20
int sub_00000001409D7B90(void*, void*);   // 0x00000001409D7B90
int sub_00000001409F4750(void*);   // 0x00000001409F4750
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
void* sub_00000001409F6480(void*);   // 0x00000001409F6480
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140525A80
void sub_0000000140525A80(Object_140525A80* pArg1, int nArg2, unsigned char* pArg3)
{
    void* pLocal1 = &pArg1->n1950;
    Object_140525A80_1* pLocal2 = (Object_140525A80_1*)sub_00000001405319C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    UNIT* pLocal3 = UnitGetControl(nArg2);
    if (sub_0000000140336790())
    {
        if (sub_000000014051EE80(pArg1, pLocal2->n24))
            *pArg3 = 0;
        else
            *pArg3 = 1;
        Object_140525A80* pLocal4 = pArg1;
        void* pLocal5 = sub_00000001405E4FF0(pLocal4, nArg2);
        Object_140525A80* pLocal6;
        void* pLocal7;
        if (pLocal5 && ((Object_140525A80_2*)(pLocal7 = &pArg1->n26E8, sub_0000000140531BC0(pLocal7, (void*)(long long)pLocal2->n24)))->n1A && (pLocal6 = pArg1, sub_00000001405E8120(pLocal6, pLocal3, pLocal5)))
        {
            *pArg3 = 0;
            sub_00000001405259C0(pArg1, nArg2, 2);
        }
        return;
    }
    void* pLocal8 = sub_00000001404D1630(pLocal2->n1C) ? sub_00000001409F6420(pLocal3) : sub_00000001409F6480(pLocal3);
    Object_140525A80_3* pLocal9 = (Object_140525A80_3*)sub_00000001409D5A20(pLocal8);
    if (pLocal9 && pLocal9->n4E == 19)
    {
        Object_140525A80* pLocal10 = pArg1;
        void* pLocal11 = sub_00000001405E4FF0(pLocal10, nArg2);
        unsigned char nLocal12 = (unsigned char)(pLocal11 ? sub_00000001409F4750(pLocal11) && sub_000000014039F820(pLocal3, pLocal11, -1) && !DungeonTestRoomTown((Room*)UnitGetRoom(pLocal3)) ? 1 : 0 : 0);
        if (!nLocal12)
            *pArg3 = 1;
        return;
    }
    int nLocal13 = sub_00000001409D7B90(pLocal3, pLocal8);
    if (nLocal13 != 1)
        *pArg3 = 1;
}
