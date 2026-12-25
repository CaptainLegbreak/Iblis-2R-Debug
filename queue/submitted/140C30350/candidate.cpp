// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2ClientStrc;
struct D2GameStrc;
struct Object_140C30350;
struct Object_140C30350_1;
struct UNIT;
struct Object_140C30350_1
{
    char _unk0x00[0x30];
};
#pragma pack(push, 1)
struct Object_140C30350
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
    unsigned short n0D;                     // 0x0D
    unsigned char n0F;                      // 0x0F
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x15B];
};
#pragma pack(pop)
struct D2ClientStrc
{
    char _unk0x00[0x270];
    int n270;                               // 0x270
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void* sub_0000000140C4F2E0(void*, void*, void*);   // 0x0000000140C4F2E0
void* sub_0000000140C4FD70(void*, void*, void*, void*, void*, void*);   // 0x0000000140C4FD70
void* sub_0000000140C507E0(void*);   // 0x0000000140C507E0
void sub_0000000140C51820(void*, void*);   // 0x0000000140C51820
void* sub_0000000140C83BB0(void*);   // 0x0000000140C83BB0
D2ClientStrc* CLIENTS_GetNext(D2ClientStrc*);   // 0x0000000140C83BD0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140C30350
void sub_0000000140C30350(UNIT* pArg1, UNIT** pArg2, unsigned char nArg3, void* pArg4, void* pArg5, unsigned short nArg6)
{
    while (nArg3 > 0)
    {
        unsigned char nLocal1 = 5;
        unsigned char nLocal2 = 1;
        unsigned char nLocal3 = *(unsigned char*)sub_0000000140C4F2E0(&nArg3, &nLocal2, &nLocal1);
        nArg3 -= nLocal3;
        Object_140C30350 tLocal4;
        sub_0000000140C507E0(&tLocal4);
        memset(&tLocal4, 0, 356);
        tLocal4.n00 = 115;
        tLocal4.n01 = 0;
        tLocal4.n05 = sub_0000000140AF0260(pArg2[0]);
        tLocal4.n09 = GetUnitCastId(pArg2[0]);
        tLocal4.n14 = nLocal3;
        tLocal4.n0F = UnitGetType(pArg1);
        tLocal4.n10 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xED5);
        Object_140C30350_1 tLocal5;
        sub_0000000140C4FD70(&tLocal5, &tLocal4, &nLocal3, &pArg2, &pArg4, &pArg5);
        D2ClientStrc* pLocal6 = UnitGetClient(pArg1);
        D2GameStrc* pLocal7 = SUNIT_GetGameFromUnit(pArg1);
        for (D2ClientStrc* pLocal8 = (D2ClientStrc*)sub_0000000140C83BB0(pLocal7); pLocal8; pLocal8 = CLIENTS_GetNext(pLocal8))
        {
            if (!pLocal6 || pLocal6->n270 != pLocal8->n270)
                sub_0000000140C51820(&tLocal5, pLocal8);
        }
        if (pLocal6)
        {
            tLocal4.n0D = nArg6;
            sub_0000000140C51820(&tLocal5, pLocal6);
        }
    }
}
