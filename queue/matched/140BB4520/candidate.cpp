// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_140915950;
struct UNIT;
struct Unit;
struct Game
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};

void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140914E60(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_00000001409D1D40(void*, int, int);   // 0x00000001409D1D40
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BB4520
int sub_0000000140BB4520(Game* pArg1, D2UnitStrc* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    int nLocal2 = pArg1->n170 + 0x3A98;
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState(pArg2, 164);
    if (!pLocal3)
    {
        int nLocal4 = UnitGetIdEx((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1287);
        int nLocal5 = UnitGetType((UNIT*)pArg2);
        pLocal3 = (D2StatListStrc*)sub_0000000140914660(2, nLocal2, nLocal5, nLocal4);
        sub_0000000140915950((Object_140915950*)pLocal3, (void*)SKILLS_RemoveStateAndRefreshPassives);
        sub_0000000140914A40((D2StatListStrc*)pLocal3, 164);
        sub_0000000140911120(pArg2, pLocal3, 1);
    }
    SKILLS_GetPassiveState(pArg2, 164, 1);
    sub_00000001409D1D40(pArg2, 164, 1);
    EVENT_SetEvent(pArg1, (Unit*)pArg2, 12, nLocal2, 0, 0, 0);
    sub_0000000140914E60(pArg1->n106, pLocal3, 127, nLocal1, 0);
    return 1;
}
