// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14039B4A0_1;
struct UNIT;
struct Object_1406946D0;
struct Object_1406946D0_1;
struct Object_1406946D0_2;
struct Object_1406946D0
{
    int _unk0x00[3];
};
struct Object_1406946D0_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
};
struct Object_1406946D0_2
{
    char _unk0x00[0x90];
    unsigned short a90[1];
};

int sub_000000014036B240();   // 0x000000014036B240
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039B4A0(Object_14039B4A0_1*, void*);   // 0x000000014039B4A0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_000000014061BDA0(UNIT*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
bool sub_00000001409FB8D0(void*, int);   // 0x00000001409FB8D0

// 0x00000001406946D0
void* NPCMENU_StateMonOverlay(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1406946D0_2* pLocal2 = (Object_1406946D0_2*)sub_00000001403A85A0(nLocal1, (short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonUnique.cpp", 808));
    Object_1406946D0_1 tLocal3;
    *(Object_1406946D0*)(&tLocal3) = *(Object_1406946D0*)sub_000000014039B4A0((Object_14039B4A0_1*)(&tLocal3.n10), pArg1);
    unsigned char nLocal4 = tLocal3.n00;
    int nLocal5 = (short)pLocal2->a90[(unsigned int)nLocal4];
    if (!UnitGetMode((UNIT const*)pArg1) && sub_00000001409FB8D0(pArg1, 4))
    {
        int nLocal6 = sub_000000014036B240();
        if (nLocal5 == 1)
        {
            int nLocal7 = UnitGetGameY((UNIT*)pArg1);
            int nLocal8 = UnitGetGameX((UNIT*)pArg1);
            sub_000000014061BDA0((UNIT*)pArg1, 427, nLocal8, nLocal7, 0, 1, nLocal6, 0, 0);
        }
        else
        {
            if (nLocal5 >= 2)
            {
                int nLocal9 = UnitGetGameY((UNIT*)pArg1);
                int nLocal10 = UnitGetGameX((UNIT*)pArg1);
                sub_000000014061BDA0((UNIT*)pArg1, 428, nLocal10, nLocal9, 0, 1, nLocal6, 0, 0);
            }
        }
        int nLocal11 = UnitGetGameY((UNIT*)pArg1);
        int nLocal12 = UnitGetGameX((UNIT*)pArg1);
        return sub_000000014061BDA0((UNIT*)pArg1, 426, nLocal12, nLocal11, 0, 1, nLocal6, 0, 0);
    }
}
