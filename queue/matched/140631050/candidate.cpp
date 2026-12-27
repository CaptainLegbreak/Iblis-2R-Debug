// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140631050;
struct Object_14063B800_1;
struct Record_1400C5F30;
struct UNIT;
struct Object_140631050
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    char _unk0x48[0x50];
};
struct Object_14063B800_1
{
    char _unk0x00[0x9A0];
};
struct Record_1400C5F30
{
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
    char _unk0x42[0x3A];
    int an7C[1];                            // 0x7C
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_00000001405F1100(UNIT*);   // 0x00000001405F1100
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
void* sub_0000000140638DC0(void*);   // 0x0000000140638DC0
void sub_00000001406390A0(void*);   // 0x00000001406390A0
void* sub_000000014063B6C0(void*);   // 0x000000014063B6C0
void* sub_000000014063B800(Object_14063B800_1*);   // 0x000000014063B800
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
int sub_00000001409F6BB0(void*);   // 0x00000001409F6BB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F6D10(void*);   // 0x00000001409F6D10
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
bool sub_0000000140AF5820(unsigned char, void*, void*, int, int, void*);   // 0x0000000140AF5820

// 0x0000000140631050
void sub_0000000140631050(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1D34));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    int nLocal3 = pLocal2->an40[0];
    int nLocal4 = pLocal2->an40[1] >= 0 ? pLocal2->an40[1] : nLocal3;
    void* pLocal5 = sub_000000014039A770(pArg1);
    Object_14063B800_1 tLocal6;
    sub_0000000140638DC0(&tLocal6);
    if (sub_0000000140AF5820(nLocal1, pArg1, pLocal5, nLocal3, nLocal4, &tLocal6))
    {
        Object_14063B800_1* pLocal7 = &tLocal6;
        Object_140631050* pLocal8 = (Object_140631050*)sub_000000014063B6C0(pLocal7);
        for (Object_140631050* pLocal9 = (Object_140631050*)sub_000000014063B800(pLocal7); pLocal8 != pLocal9; ++pLocal8)
        {
            Object_140631050* pLocal10 = pLocal8;
            pLocal10->n44 = pLocal2->an7C[0];
            UNIT* pLocal11 = (UNIT*)sub_000000014061AB90(pLocal10, 0);
            if (pLocal11)
            {
                bool bLocal12 = PATH_GetDirection(sub_00000001409F41F0(pArg1));
                D2DynamicPathStrc* pLocal13 = sub_00000001409F41F0(pLocal11);
                sub_00000001409E8B60((D2DynamicPathStrc*)pLocal13, bLocal12);
                int nLocal14 = sub_00000001409F6BB0(pArg1);
                D2DynamicPathStrc* pLocal15 = sub_00000001409F41F0(pLocal11);
                sub_00000001409E9AA0((int*)pLocal15, nLocal14);
                int nLocal16 = sub_00000001409F6D10(pArg1);
                D2DynamicPathStrc* pLocal17 = sub_00000001409F41F0(pLocal11);
                sub_00000001409E9AD0((D2DynamicPathStrc*)pLocal17, nLocal16);
                GFXUTIL_SetMotionVectorA(pLocal11, 0, 0, sub_00000001405F1100(pArg1));
            }
            sub_0000000140AF0910(pArg1);
        }
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
    sub_00000001406390A0(&tLocal6);
}
