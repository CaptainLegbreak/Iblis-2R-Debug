// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AiControlStrc;
struct D2GameStrc;
struct Game;
struct ROOM;
struct Room;
struct UNIT;
struct Unit;
struct Object_140EE8670_1;
struct Object_140EE8670_2;
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};
struct Object_140EE8670_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
};
struct Object_140EE8670_2
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};

int DungeonTestRoomTown(Room*);   // 0x000000014090D300
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140CC7E70(D2GameStrc*, UNIT*, void*, int, int*, void*, unsigned char);   // 0x0000000140CC7E70
int sub_0000000140CC8BA0(void*, void*, void*, unsigned short);   // 0x0000000140CC8BA0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740

// 0x0000000140EE8670
void D2GAME_AI_SpecialState12(D2GameStrc* pArg1, void* pArg2, Object_140EE8670_1* pArg3)
{
    void* pLocal1 = SUNIT_GetTargetUnit((D2GameStrc*)pArg1, (UNIT*)pArg2);
    if (!pLocal1 || DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pLocal1)))
    {
        sub_0000000140CC00A0(pArg1, pArg2, CMNACCESS_GetMonsterUnk30((UNIT*)pArg2), 0);
        EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg2, 2, 0);
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 2, pArg1->nFrame + 1, 0, 0, 0);
        return;
    }
    Object_140EE8670_2* pLocal2 = (Object_140EE8670_2*)pArg3->p00;
    if (!pLocal2->n44)
    {
        pLocal2->n44 = 1;
        sub_0000000140CC8BA0(pArg1, pArg2, pLocal1, 7);
        return;
    }
    int nLocal3 = sub_00000001409FDE50((UNIT*)pArg2, (UNIT*)pLocal1, 0, 0);
    if (nLocal3)
    {
        sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal1);
        return;
    }
    unsigned char nLocal4 = pArg3->n38;
    int nLocal5 = 1;
    int nLocal7;
    void* pLocal6 = sub_0000000140CC7E70((D2GameStrc*)pArg1, (UNIT*)pArg2, pArg3->p00, 1, &nLocal7, &nLocal3, nLocal4);
    if (pLocal6 && nLocal3)
    {
        pLocal2->n44 = 0;
        sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal6);
        return;
    }
    pLocal2->n44 = 1;
    sub_00000001409F7A00((UNIT*)pArg2, pLocal1);
    sub_0000000140CC8BA0(pArg1, pArg2, pLocal1, 7);
}
