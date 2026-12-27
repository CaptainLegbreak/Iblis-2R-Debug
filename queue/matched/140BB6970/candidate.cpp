// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140CAAA80;
struct ROOM;
struct UNIT;
struct Object_140BB6970_1;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140BB6970_1
{
    long long _unk0x00[36];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
extern char g_0000000145D04FE3[];   // 0x0000000145D04FE3
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* c_str(void*);   // 0x000000014033DC20
void* Object_140383FB0(void*, void*, void*);   // 0x0000000140383FB0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void* Format(void*, void*, ...);   // 0x00000001404109E0
int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_000000014090D260(int);   // 0x000000014090D260
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140BB52B0(void*, void*, void*);   // 0x0000000140BB52B0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140C8F820(D2GameStrc*, int);   // 0x0000000140C8F820
bool sub_0000000140CAAA80(Object_140CAAA80*, int, int, short, void*);   // 0x0000000140CAAA80
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BB6970
int sub_0000000140BB6970(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal1 <= -1 || nLocal1 >= DataTablesGetMonsterCount(pArg1->gameVersion))
    {
        return 0;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    int nLocal3 = RoomGetLevelID(pLocal2);
    if (sub_000000014090D260(nLocal3))
    {
        return 0;
    }
    if (!sub_0000000140C8F820((D2GameStrc*)pArg1, nLocal3))
    {
        unsigned char nLocal5;
        Object_140BB6970_1 tLocal4;
        Object_140383FB0(&tLocal4, g_0000000145D04FE3, Allocator_143E5C680(&nLocal5));
        Format(&tLocal4, (void*)"%d", nLocal3);
        sub_0000000140BB52B0(pArg1, pArg2, c_str(&tLocal4));
        ((Inner_141321170*)(&tLocal4))->Inner_141321170::~Inner_141321170();
    }
    int nLocal6 = UnitGetGameX((UNIT*)pArg2);
    int nLocal7 = UnitGetGameY((UNIT*)pArg2);
    return sub_0000000140CAAA80((Object_140CAAA80*)pArg1, nLocal6, nLocal7, (short)(*(unsigned short*)((char*)&nLocal1 + 0)), pLocal2);
}
