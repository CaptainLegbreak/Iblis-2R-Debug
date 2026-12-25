// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409F7650;
struct Object_1409F7650_1;
struct Object_140C9ED20;
struct Object_140E810A0;
struct ROOM;
struct UNIT;
struct Unit;
struct Object_140E810A0
{
    char _unk0x00[0x127];
    unsigned char n127;                     // 0x127
};
struct Object_1409F7650_1
{
    short n00;                              // 0x00
    short _unk0x02;
    short n04;                              // 0x04
    short _unk0x06;
};
struct UNIT
{
    char _unk0x00[0xC];
    int dwAnimMode;                         // 0x0C
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
bool sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
unsigned int UnitGetObjectActivator(UNIT*);   // 0x00000001409F5020
void UNITS_GetCoords(Object_1409F7650*, Object_1409F7650_1*);   // 0x00000001409F7650
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_00000001409FC830(void*);   // 0x00000001409FC830
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
void sub_0000000140C753D0(void*, unsigned char, unsigned char, int, unsigned char, unsigned char, int);   // 0x0000000140C753D0
void sub_0000000140C78F60(void*, unsigned char, int, unsigned short, unsigned short, int, unsigned short, unsigned short, unsigned short, unsigned char, int);   // 0x0000000140C78F60
void sub_0000000140C79C70(void*, void*, unsigned char, unsigned short, unsigned short);   // 0x0000000140C79C70
void* sub_0000000140C9B580(Object_140C9ED20*, Unit*);   // 0x0000000140C9B580

// 0x0000000140E810A0
void sub_0000000140E810A0(Object_140C9ED20* pArg1, UNIT* pArg2, void* pArg3)
{
    UNIT* pLocal1 = pArg2;
    int nLocal2 = (unsigned short)pLocal1->dwAnimMode;
    bool bLocal3 = sub_00000001409F46F0(pArg2);
    int nLocal4 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 546);
    sub_0000000140C753D0(pArg3, 14, 2, nLocal4, 3, bLocal3, nLocal2);
    int nLocal5 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 551);
    unsigned char nLocal6 = pArg1->n106;
    Object_140E810A0* pLocal7 = (Object_140E810A0*)sub_0000000140A82780(nLocal6, nLocal5);
    if (pLocal7->n127)
    {
        if (pLocal7->n127 & 4)
        {
            Object_1409F7650_1 tLocal8 = {};
            unsigned char nLocal9 = 255;
            if (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 561) == 59)
            {
                UNIT* pLocal10 = (UNIT*)sub_0000000140C9B580(pArg1, (Unit*)pArg2);
                if (pLocal10)
                {
                    ROOM* pLocal11 = UnitGetRoom(pLocal10);
                    nLocal9 = DUNGEON_GetLevelIdFromRoom(pLocal11);
                    UNITS_GetCoords((Object_1409F7650*)pLocal10, &tLocal8);
                }
            }
            sub_0000000140C79C70(pArg3, pArg2, nLocal9, tLocal8.n00, tLocal8.n04);
            return;
        }
        if (pLocal1->dwAnimMode == 1 && pLocal7->n127 & 1)
        {
            unsigned char* pLocal12 = (unsigned char*)sub_00000001409FC830(pArg2);
            unsigned char nLocal13 = 0;
            if (pLocal12)
                nLocal13 = *pLocal12;
            unsigned int nLocal14 = UnitGetObjectActivator(pArg2);
            if (nLocal14 != -1)
                sub_0000000140C78F60(pArg3, 2, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 596), 0, 0, nLocal14, 0, 0, 0, nLocal13, 0);
        }
    }
}
