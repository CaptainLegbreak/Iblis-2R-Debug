// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140C9ED20;
struct ROOM;
struct UNIT;
struct Object_140F1A400;
struct Object_140F1A400_1;
struct Object_140F1A400
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F1A400_1
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    unsigned char n45;                  // 0x45
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int D2GAME_CreatePortalObject(D2GameStrc*, UNIT*, ROOM*, int, int, int, UNIT**, int, int, int);   // 0x0000000140BF0390
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140F1A400
bool ACT1Q4_OpenPortalToTristram(void* pArg1, Object_140F1A400* pArg2)
{
    Object_140F1A400_1* pLocal1 = (Object_140F1A400_1*)(&pArg2->n20);
    void* pLocal2 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 2, pLocal1->n40);
    if (pLocal2)
    {
        int nLocal3 = UnitGetGameY((UNIT*)pLocal2) + 4;
        int nLocal4 = UnitGetGameX((UNIT*)pLocal2) + 4;
        void* pLocal5 = UnitGetRoom((UNIT*)pLocal2);
        if (D2GAME_CreatePortalObject((D2GameStrc*)pArg1, 0, (ROOM*)pLocal5, nLocal4, nLocal3, 38, 0, 60, 1, 0))
        {
            pLocal1->n45 = 1;
            pLocal1->n44 = 0;
            return true;
        }
        else
        {
            return false;
        }
    }
    else
    {
        pLocal1->n44 = 0;
        return true;
    }
}
