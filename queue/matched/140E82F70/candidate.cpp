// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2CoordStrc;
struct D2GameStrc;
struct Object_140E82F70_1;
struct ROOM;
struct UNIT;
struct Object_140E82F70_1
{
    char _unk0x00[0x134];
    int an134[1];                           // 0x134
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_00000001409A26A0(void*, void*);   // 0x00000001409A26A0
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the types here are placeholders, and the code is the same
void OBJEVAL_ApplyTrapObjectDamage(void*, void*, void*, int);   // 0x0000000140F43D80

// 0x0000000140E82F70
void sub_0000000140E82F70(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 272);
    unsigned char nLocal3 = pArg1->gameVersion;
    Object_140E82F70_1* pLocal4 = (Object_140E82F70_1*)sub_0000000140A82780(nLocal3, nLocal2);
    void* pLocal5;
    UNITS_GetCoords(pArg2, (D2CoordStrc*)(&pLocal5));
    UNIT* pLocal6 = (UNIT*)sub_000000014090E170(pLocal1);
    while (pLocal6)
    {
        int nLocal7 = UnitGetType(pLocal6);
        unsigned int nLocal8 = UnitGetMode((UNIT const*)pLocal6);
        if (nLocal7 == 0 && nLocal8 != 17 && sub_00000001409A26A0(pArg2, pLocal6) <= pLocal4->an134[0] + 1)
            OBJEVAL_ApplyTrapObjectDamage(pArg1, pArg2, pLocal6, 1);
        pLocal6 = sub_00000001409F4150(pLocal6);
    }
}
