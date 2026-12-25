// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_14036A600;
struct Object_14036A600
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x5C];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x3];
    int n70;                            // 0x70
    char _unk0x74[0x8];
    int n7C;                            // 0x7C
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036A740();   // 0x000000014036A740
void* UnitGetFromId(int, int);   // 0x000000014039C750
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void MSG_SendTwoDwords(unsigned char, int, int);   // 0x0000000140481F00
void UNITMODE_InteractWithUnit(unsigned short, int);   // 0x000000014049C2F0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x000000014036A600
void sub_000000014036A600()
{
    void* pLocal1 = UnitGetControl(sub_0000000140367E00());
    void* pLocal2 = UnitGetFromId(((Object_14036A600*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n7C, 2);
    if (!pLocal2)
    {
        sub_000000014036A740();
        return;
    }
    ((Object_14036A600*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n6C = 2;
    int nLocal3 = ((Object_14036A600*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C;
    ((Object_14036A600*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n70 = nLocal3;
    UNITMODE_InteractWithUnit(2, ((Object_14036A600*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n7C);
    int nLocal4 = UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0xC5C);
    int nLocal5 = UnitGetType((UNIT*)pLocal1);
    MSG_SendTwoDwords(67, nLocal5, nLocal4);
}
