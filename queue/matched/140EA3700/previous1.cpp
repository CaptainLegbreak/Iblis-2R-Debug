// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_1409F7650;
struct Object_1409F7650_1;
struct Object_140EA3700;
struct Object_140EA3700_1;
struct ROOM;
struct UNIT;
struct Object_140EA3700_1
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};
struct Object_140EA3700
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x2];
    unsigned char n15;                      // 0x15
    char _unk0x16[0xE];
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    char _unk0x40[0x4];
    short n44;                              // 0x44
};
struct Object_1409F7650_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct UNIT
{
    char _unk0x00[0x124];
    int n124;                               // 0x124
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_GetCoords(Object_1409F7650*, Object_1409F7650_1*);   // 0x00000001409F7650
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the result is used here

// 0x0000000140EA3700
void sub_0000000140EA3700(Object_140EA3700_1* pArg1, Object_1409F7650* pArg2)
{
    Object_140EA3700* pLocal1 = (Object_140EA3700*)(&pArg1->n20);
    Object_1409F7650_1 tLocal2;
    UNITS_GetCoords(pArg2, &tLocal2);
    if (!pLocal1->n12 && !pLocal1->n15)
    {
        pLocal1->n44 = 0;
        pLocal1->n24 = tLocal2.n00 - 2;
        pLocal1->n28 = tLocal2.n04 - 1;
        ROOM* pLocal3 = UnitGetRoom((UNIT*)pArg2);
        D2GameStrc* pLocal4 = pArg1->p08;
        int nLocal5 = pLocal1->n28;
        int nLocal6 = pLocal1->n24;
        UNIT* pLocal7 = (UNIT*)sub_0000000140C98E50(2, 318, nLocal6, nLocal5, pLocal4, (UNIT*)pLocal3, 1, 0, 0, nullptr);
        if (!pLocal7)
        {
            pLocal1->n28 = tLocal2.n04;
            ROOM* pLocal8 = UnitGetRoom((UNIT*)pArg2);
            D2GameStrc* pLocal9 = pArg1->p08;
            int nLocal10 = pLocal1->n28;
            int nLocal11 = pLocal1->n24;
            pLocal7 = (UNIT*)sub_0000000140C98E50(2, 318, nLocal11, nLocal10, pLocal9, (UNIT*)pLocal8, 1, 0, 0, nullptr);
        }
        if (pLocal7)
        {
            pLocal7->n124 |= 0x3000000;
            pLocal1->n15 = 1;
            pLocal1->n3C = UnitGetIdEx(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 0x404);
        }
    }
}
