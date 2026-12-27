// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct Object_140EE18C0;
struct Object_140EE18C0_1;
struct D2PetInfoStrc;
struct Object_140EE18C0_3;
struct UNIT;
struct Object_140EE18C0_3
{
    char _unk0x00[0xE];
    bool b0E;                               // 0x0E
};
struct D2PetInfoStrc
{
    char _unk0x00[0x8];
    int nId;                            // 0x08
};
struct Object_140EE18C0_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EE18C0
{
    Object_140EE18C0_1* p00;                // 0x00
    char _unk0x08[0x20];
    void* p28;                              // 0x28
    Object_140EE18C0_3* p30;                // 0x30
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
unsigned long long StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
// iblis: differs eight bytes of the result are used here
void sub_00000001409E9DD0(D2DynamicPathStrc*, bool);   // 0x00000001409E9DD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
int D2GAME_AICORE_WalkToOwner(void*, void*, UNIT*, unsigned char, unsigned short);   // 0x0000000140CC8830
// iblis: differs the result is used here
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
int sub_0000000140CC8C70(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8C70
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* sub_0000000140D772D0(void*, int);   // 0x0000000140D772D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90
void AITHINK_HirelingFight(void*, void*, short, int, void*, void*, void*);   // 0x0000000140EE10E0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EE18C0
void sub_0000000140EE18C0(D2GameStrc* pArg1, UNIT* pArg2, unsigned short nArg3, UNIT* pArg4, UNIT* pArg5, void* pArg6, Object_140EE18C0* pArg7, short* pArg8)
{
    void* pLocal1 = pArg7->p28;
    Object_140EE18C0_1* pLocal2 = pArg7->p00;
    int nLocal3 = 10;
    int nLocal4;
    if (*pArg8 != 2)
    {
        nLocal4 = pLocal2->n44 + 40;
        nLocal4 = (int)StatsGetCurrentStat(pArg2, 12, 0) * 2 + nLocal4;
        nLocal4 = nLocal4 < 95 ? nLocal4 : 95;
    }
    else
        nLocal4 = 98;
    int nLocal5 = sub_0000000140E8FF90(pArg2, pArg5);
    D2PetInfoStrc* pLocal6 = (D2PetInfoStrc*)sub_0000000140D772D0(pArg4, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0xD1B));
    if (!pLocal6)
    {
        sub_0000000140CC9980(pArg1, pArg2, nLocal3);
        return;
    }
    int nLocal7 = pLocal6->nId;
    int nLocal8 = 0;
    if (sub_0000000140491090(pArg6, 100) < nLocal4)
    {
        nLocal8 = 1;
        pLocal2->n44 = 0;
    }
    else
        pLocal2->n44 += 10;
    if (*pArg8 != 2)
    {
        if (nLocal5 < 4 && sub_0000000140491090(pArg6, 100) < 50)
        {
            if (D2GAME_AICORE_WalkToOwner(pArg1, pArg2, pArg4, 4, 0))
                return;
            EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
            if (sub_0000000140CC88D0(pArg1, pArg2, pArg5, 4, 1))
                return;
            nLocal8 = 1;
        }
        if (nLocal8 != 0)
        {
            AITHINK_HirelingFight(pArg1, pArg2, nArg3, nLocal7, pArg5, pArg6, pArg8);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, nLocal3);
        return;
    }
    if (nLocal5 < 3 && sub_00000001409FDE50(pArg2, pArg5, 0, nullptr))
    {
        if (nLocal8 != 0)
        {
            AITHINK_HirelingFight(pArg1, pArg2, nArg3, nLocal7, pArg5, pArg6, pArg8);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, nLocal3);
        return;
    }
    bool bLocal9 = pArg7->p30->b0E;
    D2DynamicPathStrc* pLocal10 = sub_00000001409F41F0(pArg2);
    sub_00000001409E9DD0(pLocal10, bLocal9);
    sub_0000000140CC8C70(pArg1, pArg2, pArg5, 1);
}
