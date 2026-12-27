// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140BE34F0;
struct Object_140BE34F0_1;
struct D2GameStrc;
struct UNIT;
struct Object_140BE34F0_1
{
    char _unk0x00[0xB0];
    short nB0;                              // 0xB0
};
struct Object_140BE34F0
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140912DF0(void*, int, int);   // 0x0000000140912DF0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
void* sub_0000000140C07050(UNIT*, int, D2GameStrc*, int, int, int, int, int, int, int, int);   // 0x0000000140C07050
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C09330(UNIT*, int);   // 0x0000000140C09330

// 0x0000000140BE34F0
void* sub_0000000140BE34F0(D2GameStrc* pArg1, UNIT* hPlayer, Object_140BE34F0_1* pArg3, Object_140BE34F0* pArg4, int nArg5, int nArg6)
{
#line 209 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(hPlayer);
    if (!hPlayer)
        return nullptr;
    int nLocal1 = sub_0000000140C09330(hPlayer, 0);
    UNIT* hItem = (UNIT*)sub_0000000140C07050(hPlayer, nArg6, pArg1, 4, pArg4->n06, 1, 1, nLocal1, 0, 0, 0);
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(hItem);
    if (hItem)
    {
        if (pArg4->n06 == 2)
        {
            void* pLocal2 = sub_0000000140912DF0(hItem, 0, 64);
            if (pLocal2)
            {
                sub_00000001409160B0(hItem, pLocal2);
                sub_00000001409147C0(pArg1->gameVersion, pLocal2);
            }
            if (nArg5 == 0 && pArg3->nB0 >= 0 && pArg3->nB0 < DataTablesGetNumSkills(pArg1->gameVersion))
            {
                void* pLocal3 = sub_0000000140912DF0(hItem, 0, 64);
                if (!pLocal3)
                {
                    pLocal3 = sub_0000000140914660(64, 0, 4, UnitGetIdEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 237));
                    sub_0000000140911120(hItem, pLocal3, 1);
                }
                StatListSetStat(pArg1->gameVersion, pLocal3, 107, 1, pArg3->nB0);
            }
        }
        if (sub_0000000140A45060(hItem))
        {
            int nLocal4 = ITEMSGetMaxStack(hItem);
            STATLIST_SetUnitStat(hItem, 70, nLocal4, 0);
        }
    }
    return hItem;
}
