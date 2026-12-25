// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2PlayerDataStrc;
struct Object_140BD45B0;
struct Object_140BD45B0_1;
struct UNIT;
struct Object_140BD45B0_1
{
    char _unk0x00[0x60];
};
#pragma pack(push, 1)
struct Object_140BD45B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x2];
    Object_140BD45B0_1 at0A[1];             // 0x0A
    char _unk0x6A[0xC6];
};
#pragma pack(pop)
struct D2PlayerDataStrc
{
    char _unk0x00[0x40];
    void* ap40[1];                          // 0x40
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
void sub_00000001409A54C0(void**, void*, short, int);   // 0x00000001409A54C0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140BD45B0
int sub_0000000140BD45B0(UNIT* pArg1, void* pArg2, int nArg3, int* pArg4, unsigned char nArg5)
{
    *pArg4 = 0;
    Object_140BD45B0 tLocal1;
    memcpy(&tLocal1, pArg2, 298);
    Object_140BD45B0* pLocal2 = &tLocal1;
    if (pLocal2->n00 != 0x216F6F57)
    {
        sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADCHARQUESTS\n");
        return 2;
    }
    if (pLocal2->n04 != 6)
    {
        sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADCHARQUESTS\n");
        return 2;
    }
    D2PlayerDataStrc* pLocal3 = UnitGetPlayerInfo(pArg1);
    for (int nLocal4 = 0; nLocal4 < 3; ++nLocal4)
    {
        sub_00000001409A54C0((void**)pLocal3->ap40[nLocal4], &pLocal2->at0A[nLocal4], 96, 1);
        if (nArg5)
        {
            void* pLocal5 = pLocal3->ap40[nLocal4];
            if (sub_00000001409A5180(pLocal5, 41, 0))
            {
                LogWrite((char const*)"\"PlrSave\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xC51, (char const*)"UNIT %u Resetting re-spec quests for difficulty %d", UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xC51), nLocal4);
                sub_00000001409A52B0(pLocal5, 41, 0);
                sub_00000001409A5220(pLocal5, 41, 1);
            }
        }
    }
    *pArg4 = 298;
    return 0;
}
