// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140D89040;
struct Object_140D89040
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void SCMD_BroadcastPlayerRelationship(void*, int, int, unsigned short);   // 0x0000000140C7AA40
void* sub_0000000140D89300(void*, void*);   // 0x0000000140D89300

// 0x0000000140D89040
void PLAYERLIST_BroadcastFlags(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140D89040* pLocal1 = (Object_140D89040*)sub_0000000140D89300(pArg2, pArg3);
    if (pLocal1)
    {
        unsigned short nLocal2 = pLocal1->n04;
        int nLocal3 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 296);
        int nLocal4 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 295);
        SCMD_BroadcastPlayerRelationship(pArg1, nLocal4, nLocal3, nLocal2);
    }
}
