// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1403F43B0;
struct ROOM;
struct UNIT;
struct Object_1403F43B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x18];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014039E720();   // 0x000000014039E720
void sub_00000001403F3BA0(void*);   // 0x00000001403F3BA0
void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
bool sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140BC4F70(unsigned char, int, int);   // 0x0000000140BC4F70

// 0x00000001403F43B0
void sub_00000001403F43B0()
{
    ROOM* pLocal1 = (ROOM*)sub_000000014039E720();
    if (!pLocal1)
        return;
    Object_1403F43B0 tLocal2;
    sub_000000014090B9F0(pLocal1, &tLocal2);
    unsigned char nLocal3 = sub_000000014039CEC0(sub_0000000140367E00()) ? UNITS_GetDataSet((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : sub_00000001403341C0()->n9CF;
    int nLocal4 = DUNGEON_GetLevelIdFromRoom(pLocal1);
    bool bLocal5 = sub_00000001409A5C40(nLocal3, nLocal4);
    void* pLocal6 = sub_0000000140BC4F70(bLocal5, tLocal2.n00, tLocal2.n04);
    sub_00000001403F3BA0(pLocal6);
}
