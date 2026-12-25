// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A27B50;
struct Object_140A27B50_1;
struct ROOM;
struct UNIT;
struct Object_140A27B50_1
{
    virtual void Slot0();
    virtual bool Slot1(void*, int);
};
struct Object_140A27B50
{
    virtual void Slot0();
    virtual bool Slot1(void*, int);
};

extern char g_0000000149E918E0[];   // 0x0000000149E918E0
extern char g_0000000149E918F0[];   // 0x0000000149E918F0
int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
bool sub_0000000140A29810(void*);   // 0x0000000140A29810
void* sub_0000000140A29850(void*);   // 0x0000000140A29850
bool sub_0000000140ADC090(void*);   // 0x0000000140ADC090

// 0x0000000140A27B50
bool sub_0000000140A27B50(unsigned char nArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (!pArg2)
        return false;
    UNIT* pLocal1 = pArg2;
    int nLocal2 = UnitGetType(pLocal1);
    if (nLocal2 == 3 || nLocal2 == 4)
        pLocal1 = pArg3;
    if (!pLocal1)
        return false;
    nLocal2 = UnitGetType(pLocal1);
    if (nLocal2 == 1)
        return sub_0000000140ADC090(pLocal1);
    else if (nLocal2 == 0)
    {
        ROOM* pLocal3 = UnitGetRoom(pLocal1);
        if (pLocal3)
        {
            int nLocal4 = DUNGEON_GetLevelIdFromRoom(pLocal3);
            if (nLocal4 > 0 && nLocal4 < DataTablesGetNumLevels(nArg1))
            {
                if (sub_00000001409F3980(pLocal1, 0x4000000))
                {
                    if (sub_0000000140A29810(g_0000000149E918E0))
                    {
                        Object_140A27B50* pLocal5 = (Object_140A27B50*)sub_0000000140A29850(g_0000000149E918E0);
                        return pLocal5->Slot1(pLocal1, nLocal4);
                    }
                    return false;
                }
                else
                {
                    if (sub_0000000140A29810(g_0000000149E918F0))
                    {
                        Object_140A27B50_1* pLocal6 = (Object_140A27B50_1*)sub_0000000140A29850(g_0000000149E918F0);
                        return pLocal6->Slot1(pLocal1, nLocal4);
                    }
                    return false;
                }
            }
        }
    }
    return false;
}
