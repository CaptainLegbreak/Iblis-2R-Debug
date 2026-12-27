// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;
struct Object_140EA33B0;
struct Object_140EA33B0_1;
struct Object_140EA33B0_2;
struct Object_140EA33B0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                  // 0x20
};
struct Object_140EA33B0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2E];
    int n40;                            // 0x40
};
struct Object_140EA33B0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the result is used here
int sub_0000000140D9DFB0(D2GameStrc*, int, int);   // 0x0000000140D9DFB0
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_GetFreePosition(void*, void*, void*, int, int, void*, int, int);   // 0x0000000140DA0C40
// iblis: differs the types here are placeholders, and the code is the same
bool ACT2Q6_IsJerhynTalkDone(D2GameStrc*);   // 0x0000000140EA3290

// one object in the frame
struct Group_140EA33B0_4
{
    int nLocal4;
    int nLocal5;
};

// 0x0000000140EA33B0
void sub_0000000140EA33B0(Object_140EA33B0* pArg1, Object_140EA33B0_2* pArg2)
{
    int nLocal1 = 0;
    Object_140EA33B0_1* pLocal2 = (Object_140EA33B0_1*)(&pArg1->n20);
    if (pLocal2->n11)
    {
        return;
    }
    if (!sub_0000000140D9DFB0((D2GameStrc*)pArg1->p08, 8, 13) && !sub_0000000140D9DFB0((D2GameStrc*)pArg1->p08, 12, 13) && !ACT2Q6_IsJerhynTalkDone((D2GameStrc*)pArg1->p08))
    {
        nLocal1 = 1;
    }
    if (nLocal1)
    {
        void* pLocal3 = pArg2->p10;
        Group_140EA33B0_4 tGroup4;
        tGroup4.nLocal4 = pArg2->n28;
        tGroup4.nLocal5 = pArg2->n2C;
        QUESTS_GetFreePosition(pArg1->p08, pArg2->p10, &tGroup4.nLocal4, 2, 256, &pLocal3, 10, 100);
        void* pLocal6 = sub_0000000140CA3EF0(pArg1->p08, pLocal3, tGroup4.nLocal4, tGroup4.nLocal5, 201, 1, -1, 0);
        if (pLocal6)
        {
            pLocal2->n10 = 1;
            pLocal2->n40 = UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 932);
        }
    }
}
