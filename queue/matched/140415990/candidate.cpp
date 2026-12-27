// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140415990;
struct Object_140415990_1;
struct Object_140415990
{
    char _unk0x00[0x164];
    int n164;                           // 0x164
};
struct Object_140415990_1
{
    char _unk0x00[0x118];
    int n118;                           // 0x118
};

extern bool g_0000000149D3B2D4;   // 0x0000000149D3B2D4
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void AUTOMAP_AddUnitAutomapCell(void*, int, void*);   // 0x0000000140413EE0
// iblis: differs the types here are placeholders, and the code is the same
int RoomGetLevelID(void*);   // 0x000000014090C630
void* sub_000000014090E170(void*);   // 0x000000014090E170
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F59C0(void*);   // 0x00000001409F59C0
// iblis: differs the result is used here
int sub_00000001409F5A20(void*);   // 0x00000001409F5A20
// iblis: differs the result is used here
void sub_00000001409F5A50(void*, int);   // 0x00000001409F5A50
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780

// 0x0000000140415990
void AUTOMAP_RevealRoomObjects(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014090E170(pArg1);
    while (pLocal1)
    {
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pLocal1);
        int nLocal3 = UnitGetType((UNIT*)pLocal1);
        int nLocal4 = sub_00000001409F59C0(pLocal1);
        if (g_0000000149D3B2D4 || (nLocal4 && !sub_00000001409F5A20(pLocal1)))
        {
            sub_00000001409F5A50(pLocal1, 1);
            switch (nLocal3)
            {
            case 2:
            {
                unsigned int nLocal5 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 0x5F9);
                Object_140415990* pLocal6 = (Object_140415990*)sub_0000000140A82780(nLocal2, nLocal5);
                if (pLocal6->n164)
                {
                    switch (nLocal5)
                    {
                    case 402:
                        if (RoomGetLevelID(pArg1) == 74)
                        {
                            AUTOMAP_AddUnitAutomapCell(pLocal1, pLocal6->n164, pArg2);
                        }
                        break;
                    case 267:
                    {
                        unsigned char nLocal7 = sub_00000001409A5C40(nLocal2, RoomGetLevelID(pArg1));
                        if (nLocal7 == 2 || nLocal7 == 3)
                        {
                            AUTOMAP_AddUnitAutomapCell(pLocal1, pLocal6->n164, pArg2);
                        }
                        break;
                    }
                    case 366:
                        if (UnitGetMode((UNIT const*)pLocal1) == 2)
                        {
                            AUTOMAP_AddUnitAutomapCell(pLocal1, pLocal6->n164, pArg2);
                        }
                        break;
                    default:
                        AUTOMAP_AddUnitAutomapCell(pLocal1, pLocal6->n164, pArg2);
                    }
                }
                break;
            }
            case 1:
            {
                Object_140415990_1* pLocal8 = (Object_140415990_1*)sub_00000001403A83B0(nLocal2, UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 0x621));
                if (pLocal8 && pLocal8->n118)
                {
                    AUTOMAP_AddUnitAutomapCell(pLocal1, pLocal8->n118, pArg2);
                }
            }
            }
        }
        pLocal1 = sub_00000001409F4150((UNIT*)pLocal1);
    }
}
