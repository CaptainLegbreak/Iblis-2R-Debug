// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14056BC50;
struct Object_14056BC50_1;
struct Object_14056BC50_2;
struct Object_14056BC50_3;
struct Object_14090E3B0;
struct ROOM;
struct UNIT;
struct Object_14056BC50_3
{
    void* _unk0x00[2];
};
struct Object_14056BC50_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int n04;                                // 0x04
    int n08;                                // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
    int _unk0x18;
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int _unk0x24;
    void* p28;                              // 0x28
};
struct Object_14056BC50_1
{
    char _unk0x00[0x1C0];
    void* p1C0;                             // 0x1C0
};
struct Object_14056BC50
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D;
    short _unk0x0E;
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19;
    short _unk0x1A;
    unsigned int n1C;                       // 0x1C
    int n20;                                // 0x20
    int _unk0x24;
    void* p28;                              // 0x28
};
struct UNIT
{
    char _unk0x00[0xB9];
    unsigned char nB9;                      // 0xB9
    char _unk0xBA[0x1A];
    unsigned short nD4;                     // 0xD4
    unsigned short nD6;                     // 0xD6
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_00000001405711F0(void*, void*, void*);   // 0x00000001405711F0
void* sub_0000000140571ED0(void*);   // 0x0000000140571ED0
bool sub_0000000140572880(void*, void*);   // 0x0000000140572880
void sub_0000000140572F30(void*, void*, void*, unsigned char);   // 0x0000000140572F30
// iblis: differs this caller does not show the class behind the pointer
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void* sub_000000014090E3B0(Object_14090E3B0*);   // 0x000000014090E3B0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140B15E90(void*, void*, int);   // 0x0000000140B15E90
void* sub_0000000140B15F70(void*, void*, int);   // 0x0000000140B15F70
void sub_000000014294DFB0();   // 0x000000014294DFB0

// 0x000000014056BC50
void sub_000000014056BC50(void* pArg1, UNIT* pArg2, void* pArg3)
{
    Object_14056BC50 tLocal1;
    sub_0000000140571ED0(&tLocal1);
    if (pArg2)
    {
        tLocal1.n00 = 1;
        tLocal1.n04 = UnitGetGameX(pArg2);
        tLocal1.n08 = UnitGetGameY(pArg2);
        tLocal1.n1C = UnitGetMode((UNIT const*)pArg2);
        tLocal1.n0C = 1;
        tLocal1.n10 = pArg2->nD4;
        tLocal1.n14 = pArg2->nD6;
        tLocal1.n18 = Byte(pArg2->nB9) != Byte(0) ? true : false;
        ROOM* pLocal2 = UnitGetRoom(pArg2);
        if (pLocal2)
        {
            tLocal1.n20 = DUNGEON_GetLevelIdFromRoom(pLocal2);
            tLocal1.p28 = ((Object_14056BC50_1*)sub_000000014090E3B0((Object_14090E3B0*)pLocal2))->p1C0;
        }
    }
    Object_14056BC50_2 tLocal3;
    sub_0000000140571ED0(&tLocal3);
    if (pArg3)
    {
        tLocal3.n00 = 1;
        tLocal3.n04 = sub_0000000140B15E90(pArg3, (void*)"Transform#X", -1);
        tLocal3.n08 = sub_0000000140B15E90(pArg3, (void*)"Transform#Y", -1);
        tLocal3.n1C = sub_0000000140B15E90(pArg3, (void*)"Transform#Mode", -1);
        tLocal3.n20 = sub_0000000140B15E90(pArg3, (void*)"Transform#LevelID", -1);
        tLocal3.p28 = sub_0000000140B15F70(pArg3, (void*)"Transform#DrlgID", -1);
    }
    Object_14056BC50_3 tLocal4;
    sub_00000001405711F0(&tLocal4, pArg1, &pArg2);
    bool bLocal5 = tLocal1.n00 && tLocal3.n00 && sub_0000000140572880(&tLocal1, &tLocal3);
    sub_0000000140572F30(&tLocal4, (void*)"Client", &tLocal1, bLocal5);
    sub_000000014294DFB0();
    sub_0000000140572F30(&tLocal4, (void*)"Server", &tLocal3, bLocal5);
}
