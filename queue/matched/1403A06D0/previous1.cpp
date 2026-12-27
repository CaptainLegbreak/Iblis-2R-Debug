// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct Object_1409E9E80;
struct Object_1409E9F30;
struct Object_1409EB670;
struct Object_1409EB670_1;
struct Object_140A65620;
struct ROOM;
struct Room;
struct UNIT;
struct Object_1403A06D0;
struct Object_1403A06D0_1;
struct Object_1403A06D0_2;
struct Object_1403A06D0_3;
struct Object_1403A06D0_4;
struct Object_1403A06D0_5;
struct Object_1403A06D0_6;
struct Object_1403A06D0
{
    long long _unk0x00[258];
};
#pragma pack(push, 1)
struct Object_1403A06D0_1
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x14];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x14];
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    char _unk0x5C[0x1C];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    char _unk0x80[0xC];
    unsigned char n8C;                  // 0x8C
    unsigned char n8D;                  // 0x8D
    void* p8E;                          // 0x8E
    char _unk0x96[0xA];
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    char _unk0xB4[0x9];
    unsigned char nBD;                  // 0xBD
    unsigned char nBE;                  // 0xBE
    unsigned char nBF;                  // 0xBF
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3];
    int nC4;                            // 0xC4
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x137];
    int n200;                           // 0x200
    unsigned char n204;                 // 0x204
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1403A06D0_2
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x14];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x14];
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    char _unk0x5C[0x1C];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    char _unk0x80[0xC];
    unsigned char n8C;                  // 0x8C
    unsigned char n8D;                  // 0x8D
    void* p8E;                          // 0x8E
    char _unk0x96[0xA];
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    char _unk0xB4[0x9];
    unsigned char nBD;                  // 0xBD
    unsigned char nBE;                  // 0xBE
    unsigned char nBF;                  // 0xBF
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3];
    int nC4;                            // 0xC4
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x137];
    int n200;                           // 0x200
    unsigned char n204;                 // 0x204
};
#pragma pack(pop)
struct Object_1403A06D0_3
{
    long long _unk0x00[1];
};
struct Object_1403A06D0_4
{
    int _unk0x00[1];
};
struct Object_1403A06D0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1403A06D0_6
{
    unsigned char n00;                  // 0x00
};

extern int gnGameType;   // 0x0000000149D2BB1C
int sub_00000001403A0330(UNIT*, int);   // 0x00000001403A0330
void* sub_00000001403A6AC0(void*, char const*, ...);   // 0x00000001403A6AC0
void* sub_00000001403A71A0(void*);   // 0x00000001403A71A0
void sub_00000001403A8B00(void*, void*);   // 0x00000001403A8B00
void* sub_00000001403A91E0(void*);   // 0x00000001403A91E0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void sub_00000001409D5F20(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
void sub_00000001409E9E80(Object_1409E9E80*, int);   // 0x00000001409E9E80
int sub_00000001409E9F30(Object_1409E9F30*);   // 0x00000001409E9F30
void sub_00000001409EA000(UNIT*, int);   // 0x00000001409EA000
bool sub_00000001409EB670(Object_1409EB670*, Object_1409EB670_1*);   // 0x00000001409EB670
void sub_00000001409EBE70(void*, void*, void*);   // 0x00000001409EBE70
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_00000001409F68C0(UNIT*);   // 0x00000001409F68C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140A2E750();   // 0x0000000140A2E750
int sub_0000000140A65620(Object_140A65620*, void*, void*, unsigned int, int);   // 0x0000000140A65620
// iblis: differs the caller passes 4 bytes
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void* DEBUG_GetUnitFromTypeAndGUID(int, int);   // 0x0000000140BC4CB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memcpy(void*, const void*, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001403A06D0
void CUNIT_SyncFromServerUnit(void* pArg1)
{
    !gnGameType || (_wassert(L"gnGameType == GT_SINGLE_PLAYER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xED4), 0);
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    int nLocal2 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xEDB);
    void* pLocal3 = DEBUG_GetUnitFromTypeAndGUID(nLocal1, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xEDC));
    if (!pLocal3)
    {
        return;
    }
    Object_1403A06D0_1* pLocal4 = (Object_1403A06D0_1*)sub_00000001409F41F0((UNIT*)pLocal3);
    Object_1403A06D0_2* pLocal5 = (Object_1403A06D0_2*)sub_00000001409F41F0((UNIT*)pArg1);
    void* pLocal6 = UnitGetRoom((UNIT*)pArg1);
    if (!pLocal6)
    {
        return;
    }
    if (!nLocal1 && !sub_00000001409EB670((Object_1409EB670*)pLocal5, (Object_1409EB670_1*)pLocal4))
    {
        Object_1403A06D0 tLocal7;
        sub_00000001403A6AC0(&tLocal7, "Path differences (Client | Server) for Unit Type: %d:\n", nLocal1);
        sub_00000001409EBE70(pLocal5, pLocal4, &tLocal7);
        LogWrite("UnitSync", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xEED, "%s", sub_00000001403A71A0(&tLocal7));
    }
    int nLocal8 = (unsigned short)(pLocal4->n00 >> 16);
    int nLocal9 = (unsigned short)(pLocal4->n04 >> 16);
    if (nLocal8 != (unsigned short)(pLocal5->n00 >> 16) || nLocal9 != (unsigned short)(pLocal5->n04 >> 16))
    {
        if (!COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal6, nLocal8, nLocal9))
        {
            return;
        }
        sub_0000000140A65620((Object_140A65620*)pLocal5, pArg1, pLocal6, nLocal8, nLocal9);
    }
    *(Object_1403A06D0_3*)&*(long long*)((char*)pLocal5 + 0) = *(Object_1403A06D0_3*)&*(long long*)((char*)pLocal4 + 0);
    *(Object_1403A06D0_3*)&pLocal5->p08 = *(Object_1403A06D0_3*)&pLocal4->p08;
    pLocal5->n30 = pLocal4->n30;
    pLocal5->n34 = pLocal4->n34;
    pLocal5->n4C = pLocal4->n4C;
    *(Object_1403A06D0_4*)&pLocal5->n10 = *(Object_1403A06D0_4*)&pLocal4->n10;
    *(Object_1403A06D0_4*)&pLocal5->n14 = *(Object_1403A06D0_4*)&pLocal4->n14;
    *(Object_1403A06D0_4*)&pLocal5->n18 = *(Object_1403A06D0_4*)&pLocal4->n18;
    pLocal5->n78 = pLocal4->n78;
    pLocal5->n7C = pLocal4->n7C;
    pLocal5->n8C = pLocal4->n8C;
    pLocal5->n8D = pLocal4->n8D;
    if (pLocal5->nA0 != pLocal4->nA0)
    {
        pLocal5->nA0 = pLocal4->nA0;
        if (!UnitGetType((UNIT*)pArg1) && sub_00000001409F68C0((UNIT*)pArg1))
        {
            void* pLocal10 = sub_00000001403A91E0(sub_0000000140A2E750());
            void* pLocal11 = pArg1;
            sub_00000001403A8B00(pLocal10, &pLocal11);
        }
    }
    pLocal5->nA4 = pLocal4->nA4;
    pLocal5->nA8 = pLocal4->nA8;
    pLocal5->nAC = pLocal4->nAC;
    pLocal5->nB0 = pLocal4->nB0;
    pLocal5->nBD = pLocal4->nBD;
    pLocal5->nBE = pLocal4->nBE;
    pLocal5->nBF = pLocal4->nBF;
    pLocal5->nC0 = pLocal4->nC0;
    pLocal5->nC4 = pLocal4->nC4;
    *(Object_1403A06D0_3*)&pLocal5->p8E = *(Object_1403A06D0_3*)&pLocal4->p8E;
    if (pLocal4->n34)
    {
        memcpy(&((Object_1403A06D0_5*)(&pLocal5->nC8))->n00, &pLocal4->nC8, (long long)pLocal4->n34 << 2);
    }
    if (pLocal4->n200)
    {
        memcpy(&((Object_1403A06D0_6*)(&pLocal5->n204))->n00, &pLocal4->n204, (long long)pLocal4->n200 << 2);
    }
    pLocal5->n200 = pLocal4->n200;
    if (pLocal4->n50 != 8 && pLocal4->n50 != 11)
    {
        pLocal5->n50 = pLocal4->n50;
    }
    if (pLocal4->n54 != 8 && pLocal4->n54 != 11)
    {
        pLocal5->n54 = pLocal4->n54;
    }
    pLocal5->n54 = pLocal4->n54;
    pLocal5->n58 = pLocal4->n58;
    sub_00000001409E9E80((Object_1409E9E80*)pLocal5, sub_00000001409E9F30((Object_1409E9F30*)pLocal4));
    if (UnitGetMode((UNIT const*)pArg1) != UnitGetMode((UNIT const*)pLocal3))
    {
        switch (UnitGetType((UNIT*)pArg1))
        {
        case 0:
        {
            switch (UnitGetMode((UNIT const*)pLocal3))
            {
            case 2:
            case 6:
                switch (UnitGetMode((UNIT const*)pArg1))
                {
                case 1:
                case 5:
                    if (DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pArg1)))
                    {
                        sub_00000001403A0330((UNIT*)pArg1, 6);
                        break;
                    }
                    sub_00000001403A0330((UNIT*)pArg1, 2);
                }
                break;
            case 3:
                switch (UnitGetMode((UNIT const*)pArg1))
                {
                case 1:
                case 3:
                case 5:
                    sub_00000001403A0330((UNIT*)pArg1, 3);
                }
                break;
            case 1:
            case 5:
                switch (UnitGetMode((UNIT const*)pArg1))
                {
                case 2:
                case 3:
                case 6:
                    if (DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pArg1)))
                    {
                        sub_00000001403A0330((UNIT*)pArg1, 5);
                        break;
                    }
                    sub_00000001403A0330((UNIT*)pArg1, 1);
                }
                break;
            case 18:
                break;
            default:
            {
                switch (UnitGetMode((UNIT const*)pArg1))
                {
                case 19:
                    sub_00000001403A0330((UNIT*)pArg1, UnitGetMode((UNIT const*)pLocal3));
                    break;
                default:
                {
                    void* pLocal12 = UNITS_GetUsedSkill((UNIT*)pArg1);
                    void* pLocal13 = UNITS_GetUsedSkill((UNIT*)pLocal3);
                    if (pLocal12)
                    {
                        int nLocal14 = 0;
                        if (pLocal13 && SKILLS_GetFlags((D2SkillStrc*)pLocal13) & 1 && !(SKILLS_GetFlags((D2SkillStrc*)pLocal13) & 2))
                        {
                            nLocal14 = 1;
                        }
                        if (!nLocal14)
                        {
                            int nLocal15 = SKILLS_GetFlags((D2SkillStrc*)pLocal12);
                            if (nLocal15 & 1)
                            {
                                sub_00000001409D5F20((D2SkillStrc*)pLocal12, nLocal15 | 2);
                            }
                        }
                    }
                }
                }
            }
            }
            break;
        }
        case 1:
            switch (UnitGetMode((UNIT const*)pLocal3))
            {
            case 2:
                switch (UnitGetMode((UNIT const*)pArg1))
                {
                case 1:
                    sub_00000001403A0330((UNIT*)pArg1, 2);
                }
                break;
            case 15:
                switch (UnitGetMode((UNIT const*)pArg1))
                {
                case 1:
                    sub_00000001403A0330((UNIT*)pArg1, 15);
                }
                break;
            case 1:
                switch (UnitGetMode((UNIT const*)pArg1))
                {
                case 2:
                case 15:
                    sub_00000001403A0330((UNIT*)pArg1, 1);
                }
            }
        }
    }
    sub_00000001409EA000((UNIT*)pArg1, 0);
}
