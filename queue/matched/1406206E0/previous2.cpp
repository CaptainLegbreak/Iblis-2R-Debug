// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2DynamicPathStrc;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    char _unk0x48[0x20];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Record_1400C5F30
{
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
    char _unk0x42[0x3A];
    int an7C[1];                            // 0x7C
    char _unk0x80[0xDD];
    unsigned char n15D;                     // 0x15D
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int sub_00000001405F1100(UNIT*);   // 0x00000001405F1100
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
bool PATH_GetDirection(void*);   // 0x00000001409E8A50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8B60(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9AA0(int*, int);   // 0x00000001409E9AA0
void sub_00000001409E9AD0(D2DynamicPathStrc*, int);   // 0x00000001409E9AD0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_00000001409F6BB0(void*);   // 0x00000001409F6BB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F6D10(void*);   // 0x00000001409F6D10
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A65920(void*);   // 0x0000000140A65920
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60

// 0x00000001406206E0
void sub_00000001406206E0(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x4D7));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    if (sub_0000000140AF0A60(pArg1) >= pLocal2->n15D && sub_0000000140A65920(sub_00000001409F41F0(pArg1)))
    {
        int nLocal3 = UnitGetGameX(pArg1);
        int nLocal4 = UnitGetGameY(pArg1);
        Object_14057F5D0 tLocal5;
        sub_000000014057F5D0(&tLocal5);
        memset(&tLocal5, 0, 152);
        tLocal5.n00 = 1;
        tLocal5.p08 = sub_000000014039A770(pArg1);
        tLocal5.n24 = nLocal3;
        tLocal5.n28 = nLocal4;
        tLocal5.n3C = sub_0000000140AF0260(pArg1);
        tLocal5.n40 = sub_0000000140AF0030(pArg1);
        tLocal5.n68 = GetUnitCastId(pArg1);
        tLocal5.n20 = pLocal2->an40[0];
        tLocal5.n44 = pLocal2->an7C[0];
        UNIT* pLocal6 = (UNIT*)sub_000000014061AB90(&tLocal5, 0);
        if (pLocal6)
        {
            bool bLocal7 = PATH_GetDirection(sub_00000001409F41F0(pArg1));
            D2DynamicPathStrc* pLocal8 = sub_00000001409F41F0(pLocal6);
            sub_00000001409E8B60((D2DynamicPathStrc*)pLocal8, bLocal7);
            int nLocal9 = sub_00000001409F6BB0(pArg1);
            D2DynamicPathStrc* pLocal10 = sub_00000001409F41F0(pLocal6);
            sub_00000001409E9AA0((int*)pLocal10, nLocal9);
            int nLocal11 = sub_00000001409F6D10(pArg1);
            D2DynamicPathStrc* pLocal12 = sub_00000001409F41F0(pLocal6);
            sub_00000001409E9AD0((D2DynamicPathStrc*)pLocal12, nLocal11);
            GFXUTIL_SetMotionVectorA(pLocal6, 0, 0, sub_00000001405F1100(pArg1));
        }
        sub_0000000140AF0910(pArg1);
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}
