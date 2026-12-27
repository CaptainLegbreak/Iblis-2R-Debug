// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"

struct D2ClientStrc;
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140C9B880;
struct Object_140DA07C0;
struct UNIT;
struct Object_140E0FE20;
struct Object_140E0FE20_1;
struct Object_140E0FE20_2;
struct Object_140E0FE20_3;
struct Object_140E0FE20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x4];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x7];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1C7];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x87];
    long long a270[16];
    int n2F0;                           // 0x2F0
    char _unk0x2F4[0x14];
    void* p308;                         // 0x308
};
struct Object_140E0FE20_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    unsigned short n28;                 // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                 // 0x30
};
struct Object_140E0FE20_2
{
    char _unk0x00[0x84];
    unsigned char n84;                  // 0x84
};
struct Object_140E0FE20_3
{
    Object_140E0FE20_3() = default; Object_140E0FE20_3(int);
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03;
    int _unk0x04;
    unsigned short n08;                 // 0x08
    short _unk0x0A;
    int _unk0x0C;
};

extern char g_00000001499DDBA0[];   // 0x00000001499DDBA0
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
void sub_00000001409A5340(void*, int);   // 0x00000001409A5340
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void SCMD_SendPacket0x5D(void*, void*);   // 0x0000000140C78E20
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
UNIT* SUNIT_IterateUnitsOfType(Object_140C9B880*, int, void*, void*);   // 0x0000000140C9B880
void* QUESTS_CreateItem(void*, void*, int, int, int, int);   // 0x0000000140D9FF00
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, void*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_AddPlayerGUID(Object_140DA07C0*, int);   // 0x0000000140DA07C0
void QUESTS_NPCActivateSpeeches(void*, void*, void*);   // 0x0000000140DA11D0
int sub_0000000140E0FBD0(void*, void*, void*);   // 0x0000000140E0FBD0
int sub_0000000140E0FD50(D2GameStrc*, void*, void*);   // 0x0000000140E0FD50

// 0x0000000140E0FE20
void ACT5Q2_Callback11_ScrollMessage(void* pArg1, Object_140E0FE20_1* pArg2)
{
    Object_140E0FE20* pLocal1 = (Object_140E0FE20*)pArg1;
    Object_140E0FE20_2* pLocal2 = (Object_140E0FE20_2*)(&pLocal1->n20);
    short nLocal3 = (short)pArg2->n28;
    unsigned short nLocal4 = pArg2->n30;
    if (nLocal3 == 515)
    {
        void* pLocal5 = sub_0000000140BC9360(pLocal1->p08, pArg2->p18);
        if (nLocal4 == 0x4E80)
        {
            pLocal2->n84 = 1;
            QUESTS_StateDebug((D2QuestDataStrc*)pLocal1, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 220);
            SUNIT_IterateUnitsOfType((Object_140C9B880*)pLocal1->p08, 0, 0, (void*)sub_0000000140E0FD50);
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
            return;
        }
        if (nLocal4 == 0x4E8E && sub_00000001409A5180((void**)pLocal5, pLocal1->n2F0, 1) == 1)
        {
            void* pLocal6 = g_00000001499DDBA0;
            Object_140E0FE20_3 tLocal7;
            tLocal7.n08 = 3;
            unsigned char nLocal8 = 0;
            if (sub_00000001409A5180((void**)pLocal5, pLocal1->n2F0, 13))
            {
                if (pLocal1->n14 != 5)
                {
                    QUESTS_StateDebug((D2QuestDataStrc*)pLocal1, 5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 259);
                    ((void (*)(void*))pLocal1->p308)(pLocal1);
                    pLocal1->n1C = 0;
                    QUESTS_UnitIterate((D2QuestDataStrc*)pLocal1, 13, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E0FBD0, 0);
                }
                pLocal1->a270[2] = 0;
            }
            int nLocal9 = 3;
            if (sub_00000001409A5180((void**)pLocal5, 36, 6))
            {
                nLocal9 = 2;
            }
            else
            {
                if (sub_00000001409A5180((void**)pLocal5, 36, 7))
                {
                    nLocal9 = 1;
                }
            }
            int nLocal10 = 0;
            for (; nLocal10 < nLocal9; ++nLocal10)
            {
                void* pLocal11 = QUESTS_CreateItem(pArg2->p00, pArg2->p18, ((int*)pLocal6)[nLocal10], 0, 2, 1);
                if (pLocal11)
                {
                    nLocal8 = 1;
                }
            }
            if (nLocal8)
            {
                sub_00000001409A5220(pLocal5, pLocal1->n2F0, 0);
                sub_00000001409A52B0(pLocal5, pLocal1->n2F0, 1);
                sub_00000001409A5340(pLocal5, pLocal1->n2F0);
                QUESTS_AddPlayerGUID((Object_140DA07C0*)(&pLocal1->n1E8), UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 289));
                __stosb((unsigned char*)(&tLocal7), 0, 6);
                tLocal7.n00 = 93;
                tLocal7.n01 = 32;
                tLocal7.n02 = 2;
                SCMD_SendPacket0x5D(UnitGetClient((UNIT*)pArg2->p18), &tLocal7);
            }
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        }
    }
}
