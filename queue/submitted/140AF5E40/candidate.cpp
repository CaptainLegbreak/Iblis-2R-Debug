// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct ROOM;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_00000001409A2E60(unsigned char, ROOM*, int, int, int(*)(bool,void*,void*), void*, int, int);   // 0x00000001409A2E60
void sub_00000001409E85E0(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
// iblis: differs the types here are placeholders, and the code is the same
unsigned short sub_00000001409E9C70(void*);   // 0x00000001409E9C70
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
int sub_0000000140AF0490(UNIT*);   // 0x0000000140AF0490
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
int sub_0000000140AF13C0(UNIT*);   // 0x0000000140AF13C0
void sub_0000000140AF5DE0(void*, int);   // 0x0000000140AF5DE0
int sub_0000000140AF5E10(void*);   // 0x0000000140AF5E10
int sub_0000000140AF8D50(unsigned char, void*, void*);   // 0x0000000140AF8D50
void sub_0000000140AFD6A0(void*);   // 0x0000000140AFD6A0
bool sub_0000000140AFD7B0(void*);   // 0x0000000140AFD7B0
bool sub_0000000140AFF790(void*, void*);   // 0x0000000140AFF790

// 0x0000000140AF5E40
bool sub_0000000140AF5E40(UNIT* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    if (!pArg1)
    {
        bool bLocal1 = false;
        sub_0000000140AFD6A0(pArg3);
        return bLocal1;
    }
    D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg1);
    if (!pLocal2)
    {
        bool bLocal3 = false;
        sub_0000000140AFD6A0(pArg3);
        return bLocal3;
    }
    int nLocal4 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0x9C6);
    Record_1400C5F30* pLocal5 = sub_00000001403A81B0(UnitGetGameVersion((UNIT const*)pArg1), nLocal4);
    if (!pLocal5)
    {
        bool bLocal6 = false;
        sub_0000000140AFD6A0(pArg3);
        return bLocal6;
    }
    unsigned char nLocal7 = sub_0000000140AF5E10(pArg1) == 1 ? true : false;
    unsigned char nLocal8 = nLocal7 && MISSILE_GetFramesLeft(pArg1) <= 0 ? true : false;
    unsigned short nLocal9 = (unsigned short)(sub_00000001409E9C70(pLocal2) & nArg2);
    if (nLocal9 & 0x80)
    {
        ROOM* pLocal10 = UnitGetRoom(pArg1);
        int nLocal11 = UnitGetGameX(pArg1);
        int nLocal12 = UnitGetGameY(pArg1);
        int nLocal13 = sub_0000000140AF13C0(pArg1);
        void* pLocal14 = sub_00000001409A2E60(UnitGetGameVersion((UNIT const*)pArg1), pLocal10, nLocal11, nLocal12, (int(*)(bool,void*,void*))sub_0000000140AF8D50, nullptr, nLocal13, 128);
        if (pLocal14 && pLocal14 == pArg4)
            nLocal9 = 0;
    }
    if (nLocal8 || nLocal9)
    {
        bool bLocal15 = false;
        if (sub_0000000140AFD7B0(pArg3))
            bLocal15 = sub_0000000140AFF790(pArg3, pArg1);
        bool bLocal16 = true;
        if (!bLocal15)
        {
            unsigned char nLocal17 = pLocal5->an5C[2] > 0 ? true : false;
            if (nLocal17)
            {
                ROOM* pLocal18;
                int nLocal19;
                int nLocal20;
                bLocal16 = !(pLocal18 = UnitGetRoom(pArg1), (nLocal19 = UnitGetGameX(pArg1), (nLocal20 = UnitGetGameY(pArg1), COLLISION_CheckMask(pLocal18, nLocal19, nLocal20, 0x1C09))));
            }
        }
        if (bLocal16)
            sub_0000000140AF0560(pArg1, sub_0000000140AF0490(pArg1));
        else
            sub_0000000140AF0560(pArg1, 0);
        sub_0000000140AF5DE0(pArg1, 0);
        UNITS_ChangeAnimMode(pArg1, 0);
        sub_00000001409E85E0((D2DynamicPathStrc*)pLocal2, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA07);
        bool bLocal21 = true;
        sub_0000000140AFD6A0(pArg3);
        return bLocal21;
    }
    bool bLocal22 = false;
    sub_0000000140AFD6A0(pArg3);
    return bLocal22;
}
