// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;
struct Object_140715EA0;
struct Object_140715EA0
{
    char _unk0x00[0x12];
    unsigned char n12;                  // 0x12
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* UnitGetCenterRoom();   // 0x000000014039E720
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_00000001416CC840();   // 0x00000001416CC840

// 0x0000000140715EA0
int sub_0000000140715EA0(int nArg1)
{
    void* pLocal1 = UnitGetCenterRoom();
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = RoomGetLevelID((ROOM*)pLocal1);
    Object_140715EA0* pLocal3 = (Object_140715EA0*)DATATBLS_GetLevelsTxtRecord(UnitGetGameVersion((UNIT const*)UnitGetControl(sub_0000000140367E00())), nLocal2);
    int nLocal4 = pLocal3->n12;
    if (nLocal4 && !nArg1 && sub_00000001416CC840() == 1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
