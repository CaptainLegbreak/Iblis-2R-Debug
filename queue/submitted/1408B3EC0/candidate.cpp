// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct UNIT;
struct Object_1408B3EC0;
struct Object_1408B3EC0_1;
struct Object_1408B3EC0_2;
struct Object_1408B3EC0_3;
struct Object_1408B3EC0_4;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1408B3EC0
{
    int _unk0x00[5];
};
struct Object_1408B3EC0_1
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    char _unk0x06[0x2];
};
struct Object_1408B3EC0_2
{
    long long _unk0x00[128];
};
struct Object_1408B3EC0_3
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x2];
};
struct Object_1408B3EC0_4
{
    void* _unk0x00[32];
};

extern char g_000000014998CEA0[];   // 0x000000014998CEA0
extern char g_000000014998CF18[];   // 0x000000014998CF18
extern char g_000000014998CF50[];   // 0x000000014998CF50
extern char g_000000014998D0C0[];   // 0x000000014998D0C0
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_0000000140406C30(char*, int);   // 0x0000000140406C30
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
int sub_0000000140912A20(void*, int, unsigned short);   // 0x0000000140912A20
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int ITEMS_GetWeaponAttackSpeed(void*, void*);   // 0x0000000140A4AB30
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x00000001408B3EC0
void* sub_00000001408B3EC0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    int nLocal2 = ITEMS_GetWeaponAttackSpeed(pLocal1, pArg1);
    int nLocal3 = 5;
    unsigned char nLocal4 = sub_0000000140912A20(pArg1, 93, 0) ? true : false;
    if (nLocal2 >= 28)
    {
        nLocal3 = 5;
    }
    else
    {
        if (nLocal2 < 10)
        {
            nLocal3 = 1;
        }
        else
        {
            int nLocal5 = ITEMSIsA((UNIT*)pArg1, 35) || ITEMSIsA((UNIT*)pArg1, 27);
            int nLocal6 = ((int*)((void**)g_000000014998D0C0 + (unsigned int)UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 895)))[nLocal5];
            nLocal3 = ((int*)((Object_1408B3EC0*)g_000000014998CF50 + (nLocal2 - 10)))[nLocal6];
        }
    }
    int nLocal7 = -1;
    int nLocal8 = 0;
    for (; nLocal8 < 15; ++nLocal8)
    {
        if (ITEMSIsA((UNIT*)pArg1, ((Object_1408B3EC0_1*)g_000000014998CEA0)[nLocal8].n00))
        {
            nLocal7 = nLocal8;
            break;
        }
    }
    Object_1408B3EC0_2 tLocal9;
    sub_000000014040D2A0(&tLocal9, sub_0000000140F44550(((Object_1408B3EC0_3*)g_000000014998CF18)[nLocal3].n04));
    if (nLocal4)
    {
        sub_0000000140406C30((char*)(&tLocal9), 3);
    }
    if (nLocal7 >= 0)
    {
        Object_1408B3EC0_4 tLocal10;
        sub_0000000140381040(*(char(*)[0x100])&tLocal10, (char const*)sub_0000000140F44550(((Object_1408B3EC0_1*)g_000000014998CEA0)[nLocal7].n04), &tLocal9);
        sub_000000014040D210(pArg2, &tLocal10);
    }
    else
    {
        sub_000000014040D210(pArg2, &tLocal9);
    }
    return sub_000000014040D210(pArg2, StrGetStringByKey(Object_140384160((void*)"newline")));
}
