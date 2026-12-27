// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2MapAIStrc;
struct D2UnitStrc;
struct Object_140C9ED20;
struct Object_140E139D0;
struct D2QuestDataStrc;
struct Object_140E139D0_2;
struct ROOM;
struct UNIT;
struct Object_140E139D0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140E139D0
{
    char _unk0x00[0x8C];
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    int n98;                                // 0x98
    char _unk0x9C[0x54];
    int nF0;                                // 0xF0
    int nF4;                                // 0xF4
    char _unk0xF8[0x4];
    int nFC;                                // 0xFC
    unsigned char n100;                     // 0x100
    char _unk0x101[0x7];
    Object_140E139D0_2* p108;               // 0x108
    char _unk0x110[0x8];
    unsigned char n118;                     // 0x118
};

void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
void UNITROOM_RemoveUnitFromRoom(D2UnitStrc*);   // 0x0000000140A81840
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B3BAC0(void**, void**);   // 0x0000000140B3BAC0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
D2MapAIStrc** AIGENERAL_GetMapAiFromUnit(UNIT*);   // 0x0000000140CC5370
void* sub_0000000140DA1420(void*, int, int, ROOM*, int, short);   // 0x0000000140DA1420
void sub_0000000140E11700(void*);   // 0x0000000140E11700
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E139D0
bool sub_0000000140E139D0(Object_140C9ED20* pArg1, D2QuestDataStrc* pArg2)
{
    Object_140E139D0* pLocal1 = (Object_140E139D0*)(&pArg2->tState);
    if (!pLocal1->n90)
    {
        UNIT* pLocal2 = (UNIT*)SUNIT_GetServerUnit(pArg1, 2, pLocal1->nFC);
        if (pLocal1->n8C == 0)
        {
            if (pLocal2)
                UNITS_ChangeAnimMode(pLocal2, 2);
            pLocal1->n8C = 1;
            return false;
        }
        if (pLocal1->n8C == 1)
        {
            pLocal1->n8C = 2;
            if (pLocal2)
            {
                ROOM* pLocal3 = UnitGetRoom(pLocal2);
                int nLocal4 = pLocal1->nF4;
                int nLocal5 = pLocal1->nF0;
                UNIT* pLocal6 = (UNIT*)sub_0000000140DA1420(pArg1, nLocal5, nLocal4, pLocal3, 1, 527);
                if (pLocal6)
                {
                    int nLocal7 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x72B);
                    int nLocal8 = UnitGetType(pLocal2);
                    ROOM* pLocal9 = UnitGetRoom(pLocal2);
                    sub_000000014090CBB0(pLocal9, nLocal8, nLocal7);
                    UNITROOM_RemoveUnitFromRoom((D2UnitStrc*)pLocal2);
                    void* pLocal10 = AIGENERAL_GetMapAiFromUnit(pLocal6);
                    if (pLocal1->p108 && pLocal1->p108->p08 && !pLocal1->n118)
                    {
                        sub_0000000140B3BAC0((void**)(&pLocal1->p108), (void**)pLocal10);
                        pLocal1->n118 = 1;
                    }
                    pLocal1->n98 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x734);
                    pLocal1->n90 = 1;
                    sub_0000000140E11700(pArg2);
                    pLocal1->n100 = 0;
                    return true;
                }
            }
        }
    }
    return false;
}
