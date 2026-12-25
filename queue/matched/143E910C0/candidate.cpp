// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090C690;
struct Object_143E910C0;
struct ROOM;
struct UNIT;
struct Object_143E910C0
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    bool b60;                               // 0x60
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_000000014090C690(Object_14090C690*);   // 0x000000014090C690
int sub_000000014090D370(unsigned char, unsigned char);   // 0x000000014090D370
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000143E910C0
void sub_0000000143E910C0(Object_143E910C0* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    bool bLocal3 = false;
    UNIT* pLocal4 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal4)
    {
        ROOM* pLocal5 = UnitGetRoom(pLocal4);
        if (pLocal5)
        {
            nLocal1 = DUNGEON_GetLevelIdFromRoom(pLocal5);
            nLocal2 = sub_000000014090C690((Object_14090C690*)pLocal5);
            bLocal3 = sub_000000014090D370(UNITS_GetDataSet((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())), (unsigned char)nLocal2) == nLocal1;
        }
    }
    pArg1->n58 = nLocal1;
    pArg1->b60 = bLocal3;
    pArg1->n5C = nLocal2 + 1;
}
