// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_140619D70)(void*, void*);
struct D2DynamicPathStrc;
struct D2SeedStrc;
struct Object_140619D70;
struct UNIT;
struct Record_1400C5F30;
struct Object_140619D70
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Record_1400C5F30
{
    char _unk0x00[0x2A];
    short n2A;                              // 0x2A
    char _unk0x2C[0x8];
    short n34;                              // 0x34
    char _unk0x36[0x2];
    short n38;                              // 0x38
};

extern Fn_140619D70 g_0000000149970700[];   // 0x0000000149970700
extern int g_0000000149970A20;   // 0x0000000149970A20
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001405F1080(UNIT*);   // 0x00000001405F1080
int sub_00000001405F10C0(UNIT*);   // 0x00000001405F10C0
int sub_00000001405F1100(UNIT*);   // 0x00000001405F1100
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void sub_00000001405F22C0(void*);   // 0x00000001405F22C0
void sub_00000001405F2350(void*);   // 0x00000001405F2350
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_000000014061BDA0(UNIT*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
void sub_0000000140639F70(void*, void*);   // 0x0000000140639F70
void* sub_000000014063A120(void*);   // 0x000000014063A120
int sub_000000014063C3E0(int, UNIT*, void*, void*);   // 0x000000014063C3E0
// iblis: differs the types here are placeholders, and the code is the same
bool PATH_GetDirection(void*);   // 0x00000001409E8A50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8B00(void*, unsigned char);   // 0x00000001409E8B00
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void* sub_0000000140A2E750();   // 0x0000000140A2E750
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x0000000140619D70
bool sub_0000000140619D70(UNIT* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x20E7);
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal1, nLocal2);
    int nLocal4 = pLocal3->n38;
    pArg3 = nullptr;
    sub_000000014063C3E0(0, pArg2, pArg1, nullptr);
    if (pArg2)
    {
        Object_140619D70 tLocal5;
        tLocal5.p00 = pArg1;
        tLocal5.p08 = pArg2;
        void* pLocal6 = sub_000000014063A120(sub_0000000140A2E750());
        sub_0000000140639F70(pLocal6, &tLocal5);
    }
    if (pLocal3->n2A > 0 && pLocal3->n2A < g_0000000149970A20 && g_0000000149970700[pLocal3->n2A] && !g_0000000149970700[pLocal3->n2A](pArg1, pArg2))
        return false;
    if (pLocal3->n34 >= 0)
        sub_0000000140601530(pLocal3->n34, pArg1, 0, 0, 0);
    if (pLocal3->n38 >= 0 && nLocal4 != -1)
    {
        int nLocal7 = GetUnitCastId(pArg1);
        int nLocal8 = sub_0000000140AF0030(pArg1);
        int nLocal9 = sub_0000000140AF0260(pArg1);
        pArg3 = (UNIT*)sub_000000014061BDA0(pArg1, nLocal4, 0, 0, nLocal9, nLocal8, nLocal7, 0, 0);
        if (pArg3)
        {
            int nLocal10 = sub_00000001405F1100(pArg1);
            int nLocal11 = sub_00000001405F10C0(pArg1);
            int nLocal12 = sub_00000001405F1080(pArg1);
            GFXUTIL_SetMotionVectorA(pArg3, nLocal12, nLocal11, nLocal10);
            sub_00000001405F22C0(pArg3);
            sub_00000001405F2350(pArg3);
            D2DynamicPathStrc* pLocal13;
            D2DynamicPathStrc* pLocal14;
            bool bLocal15;
            unsigned char nLocal16;
            switch (UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2110))
            {
            case 146:
                nLocal16 = sub_0000000140491090(UNITS_GetSeed(pArg3), 64);
                pLocal14 = sub_00000001409F41F0(pArg3);
                sub_00000001409E8B00(pLocal14, nLocal16);
                break;
            default:
                bLocal15 = PATH_GetDirection(sub_00000001409F41F0(pArg1));
                pLocal13 = sub_00000001409F41F0(pArg3);
                sub_00000001409E8B00(pLocal13, bLocal15);
            }
        }
    }
    return true;
}
