// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2ClientGlobalsStrc;
struct LootFilterString;
struct Object_1403779B0;
struct ROOM;
struct UNIT;
struct Object_140370EC0;
struct Object_140370EC0_1;
struct Object_140370EC0_2;
struct Object_140370EC0_3;
struct Object_140370EC0_4;
struct Object_140370EC0_5;
struct Object_140370EC0_6;
struct Object_140370EC0_7;
struct Object_140370EC0_8;
struct Object_140370EC0_9;
struct Object_140370EC0_10;
struct Object_140370EC0_11;
struct Object_140370EC0_12;
struct Object_140370EC0_13;
struct Object_140370EC0_12;
struct Object_140370EC0_15;
struct Object_140370EC0
{
    void* _unk0x00[5];
};
struct Object_140370EC0_1
{
    void* _unk0x00[5];
};
struct Object_140370EC0_2
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_140370EC0_3
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x4F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x4F];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x4F];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x4F];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x4F];
    unsigned char n1E0;                 // 0x1E0
    char _unk0x1E1[0x4F];
    unsigned char n230;                 // 0x230
    char _unk0x231[0x4F];
    unsigned char n280;                 // 0x280
    char _unk0x281[0x4F];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x4F];
    unsigned char n320;                 // 0x320
    char _unk0x321[0x4F];
    unsigned char n370;                 // 0x370
    char _unk0x371[0x5F];
};
struct Object_140370EC0_4
{
    void* _unk0x00[5];
};
struct Object_140370EC0_5
{
    void* _unk0x00[5];
};
struct Object_140370EC0_6
{
    void* _unk0x00[5];
};
struct Object_140370EC0_7
{
    void* _unk0x00[5];
};
struct Object_140370EC0_8
{
    int n00;                            // 0x00
};
struct Object_140370EC0_9
{
    void* _unk0x00[5];
};
struct Object_140370EC0_10
{
    void* _unk0x00[5];
};
struct Object_140370EC0_11
{
    void* _unk0x00[5];
};
struct Object_140370EC0_12
{
    void* _unk0x00[2];
};
struct Object_140370EC0_13
{
    Object_140370EC0_13() = default; Object_140370EC0_13(int);
    unsigned short _unk0x00;
    unsigned short _unk0x02;
    unsigned short _unk0x04;
    unsigned short _unk0x06;
    unsigned short _unk0x08;
};
struct Object_140370EC0_15
{
    void* _unk0x00[3];
};

extern void* g_0000000149D2BAA0;   // 0x0000000149D2BAA0
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140337A30(void*, void*, void*);   // 0x0000000140337A30
void* sub_0000000140339590(void*);   // 0x0000000140339590
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140339C50(void*, void*, void*);   // 0x0000000140339C50
void* sub_0000000140339E70(void*, void*);   // 0x0000000140339E70
void sub_0000000140339ED0(void*, Object_140370EC0_12, void*);   // 0x0000000140339ED0
// iblis: differs a struct is passed by value
void sub_000000014033A980(void*);   // 0x000000014033A980
// iblis: differs its result is read at the size this caller uses
void sub_000000014033A9C0(void*);   // 0x000000014033A9C0
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140369570();   // 0x0000000140369570
void* sub_00000001403779B0(Object_1403779B0*, void*, void*);   // 0x00000001403779B0
void sub_0000000140377A50(void*, void*, void*);   // 0x0000000140377A50
void sub_0000000140377B90(void*, void*, void*);   // 0x0000000140377B90
void sub_0000000140377C30(void*, void*, void*);   // 0x0000000140377C30
void sub_0000000140377E10(void*, void*, void*);   // 0x0000000140377E10
void sub_0000000140378090(void*, void*, void*);   // 0x0000000140378090
void sub_0000000140378130(void*, void*, void*);   // 0x0000000140378130
void sub_00000001403781D0(void*, void*, void*);   // 0x00000001403781D0
void sub_0000000140378270(void*, void*, void*);   // 0x0000000140378270
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_0000000140403860(unsigned char, int);   // 0x0000000140403860
int RoomGetLevelID(void*);   // 0x000000014090C630
void* sub_000000014090C7F0(void*);   // 0x000000014090C7F0
// iblis: differs the caller takes 8 bytes
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
float sub_00000001419EA920();   // 0x00000001419EA920
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* sub_000000014376F930(void*, int);   // 0x000000014376F930
void* sub_000000014376FBA0(void*, float);   // 0x000000014376FBA0

// 0x0000000140370EC0
void* sub_0000000140370EC0(void* pArg1)
{
    int nLocal1 = 0;
    Object_140370EC0 tLocal2;
    InlineString16(&tLocal2);
    Object_140370EC0_1 tLocal3;
    InlineString16(&tLocal3);
    unsigned char nLocal4 = 1;
    int nLocal5 = 0;
    int nLocal6 = 0;
    void* pLocal7 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal7)
    {
        void* pLocal8 = UnitGetRoom((UNIT*)pLocal7);
        if (pLocal8)
        {
            sub_0000000140387B90((LootFilterString*)(&tLocal3), sub_000000014090C7F0(pLocal8));
            nLocal5 = UnitGetGameX((UNIT*)pLocal7);
            nLocal6 = UnitGetGameY((UNIT*)pLocal7);
            nLocal1 = RoomGetLevelID(pLocal8);
            if (nLocal1)
            {
                sub_0000000140387B90((LootFilterString*)(&tLocal2), sub_0000000140403860(UnitGetGameVersion((UNIT const*)pLocal7), nLocal1));
                nLocal4 = (unsigned char)(sub_00000001409A5C40(((Object_140370EC0_2*)GetGlobalInitParams())->n9CF, nLocal1) + 1);
            }
        }
    }
    unsigned char nLocal10;
    void* pLocal9 = sub_0000000140339590(&nLocal10);
    Object_140370EC0_3 tLocal11;
    sub_00000001403781D0(&tLocal11.n50, (void*)"Game.GameType", sub_000000014376F6D0(&tLocal11.n28, sub_0000000140369570()));
    sub_0000000140377E10(&tLocal11.nA0, (void*)"Game.DeltaTimeInSeconds", sub_000000014376FBA0(&tLocal11, sub_00000001419EA920()));
    Object_140370EC0_4 tLocal12;
    sub_0000000140337A30(&tLocal11.nF0, (void*)"Game.Screen.Width", sub_000000014376F6D0(&tLocal12, sub_0000000140348780()));
    Object_140370EC0_5 tLocal13;
    sub_0000000140377C30(&tLocal11.n140, (void*)"Game.Screen.Height", sub_000000014376F6D0(&tLocal13, sub_00000001403487C0()));
    Object_140370EC0_6 tLocal14;
    sub_0000000140378270(&tLocal11.n190, (void*)"Game.ActNumber", sub_000000014376F6D0(&tLocal14, nLocal4));
    Object_140370EC0_7 tLocal15;
    sub_0000000140378130(&tLocal11.n1E0, (void*)"Game.LevelId", sub_000000014376F6D0(&tLocal15, nLocal1));
    sub_0000000140378090(&tLocal11.n230, (void*)"Game.Level", &tLocal2);
    sub_00000001403779B0((Object_1403779B0*)(&tLocal11.n280), (void*)"Game.Room", &tLocal3);
    Object_140370EC0_9 tLocal16;
    sub_0000000140377A50(&tLocal11.n2D0, (void*)"Game.Seed", sub_000000014376F930(&tLocal16, g_0000000149D2BAA0 ? ((Object_140370EC0_8*)g_0000000149D2BAA0)->n00 : 0));
    Object_140370EC0_10 tLocal17;
    sub_0000000140377B90(&tLocal11.n320, (void*)"Game.Position.X", sub_000000014376F6D0(&tLocal17, nLocal5));
    Object_140370EC0_11 tLocal18;
    sub_0000000140377B90(&tLocal11.n370, (void*)"Game.Position.Y", sub_000000014376F6D0(&tLocal18, nLocal6));
    Object_140370EC0_12 tLocal20;
    Object_140370EC0_13 tLocal19;
    tLocal20 = *(Object_140370EC0_12*)sub_0000000140339C50(&tLocal19, &tLocal11.n50, (char*)(&tLocal11.n50) + 880);
    Object_140370EC0_15 tLocal21;
    sub_0000000140339ED0(&tLocal21, tLocal20, pLocal9);
    VectorDestructorIterator((long long)(&tLocal11.n50), 80, 11, (void(*)(void*))sub_000000014033A980);
    FreeBuffer(*(Buffer*)(&tLocal18));
    FreeBuffer(*(Buffer*)(&tLocal17));
    FreeBuffer(*(Buffer*)(&tLocal16));
    FreeBuffer(*(Buffer*)(&tLocal15));
    FreeBuffer(*(Buffer*)(&tLocal14));
    FreeBuffer(*(Buffer*)(&tLocal13));
    FreeBuffer(*(Buffer*)(&tLocal12));
    FreeBuffer(*(Buffer*)(&tLocal11));
    FreeBuffer(*(Buffer*)(&tLocal11.n28));
    sub_0000000140339E70(pArg1, &tLocal21);
    sub_000000014033A9C0(&tLocal21);
    FreeBuffer(*(Buffer*)(&tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal2));
    return pArg1;
}
