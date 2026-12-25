// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CA43D0;
struct Object_140E87F70;
struct ROOM;
struct UNIT;
struct Object_140E87F70
{
    Object_140CA43D0* p00;                  // 0x00
    UNIT* p08;                              // 0x08
};
struct Object_140CA43D0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

extern int g_00000001499C32B0;   // 0x00000001499C32B0
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140CA43D0(Object_140CA43D0*, UNIT*, int, int, int, unsigned short);   // 0x0000000140CA43D0
int OBJMODE_IsTrapMonsterAllowed(unsigned char, void*, short);   // 0x0000000140E87F10

// 0x0000000140E87F70
void sub_0000000140E87F70(Object_140E87F70* pArg1, unsigned short nArg2, int nArg3)
{
    if (g_00000001499C32B0 == 0)
        return;
    if ((short)nArg2 < 0 || (short)nArg2 >= DataTablesGetMonsterCount(pArg1->p00->n106))
        return;
    ROOM* pLocal1 = UnitGetRoom(pArg1->p08);
    if (!OBJMODE_IsTrapMonsterAllowed(pArg1->p00->n106, pLocal1, nArg2))
        return;
    void* pLocal2 = sub_0000000140CA43D0(pArg1->p00, pArg1->p08, (short)nArg2, nArg3, -1, 0);
    if (!pLocal2)
    {
        pLocal2 = sub_0000000140CA43D0(pArg1->p00, pArg1->p08, (short)nArg2, nArg3, 1, 0);
        if (!pLocal2)
            pLocal2 = sub_0000000140CA43D0(pArg1->p00, pArg1->p08, (short)nArg2, nArg3, 3, 0);
    }
}
