// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1410AED00;
struct Object_1410AED00_1;
struct Object_1410AED00_2;
struct Object_1410AED00_3;
struct Object_1410AF300_Arg3;
struct ROOM;
struct UNIT;
struct Object_1410AF300_Arg3
{
    char _unk0x00[0xC];
};
struct Object_1410AED00_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1410AED00_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1410AED00_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1410AED00
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[3];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern void* g_000000014AA4C748;   // 0x000000014AA4C748
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_0000000140369580();   // 0x0000000140369580
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* UnitGetCenterRoom();   // 0x000000014039E720
void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void* sub_000000014090E170(void*);   // 0x000000014090E170
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
void* sub_0000000140BC4F70(unsigned char, int, int);   // 0x0000000140BC4F70
void sub_00000001410AF300(void*, UNIT*, Object_1410AF300_Arg3);   // 0x00000001410AF300
// iblis: differs the caller makes a copy of the object: it is passed by value
bool sub_00000001419E3D30(void*);   // 0x00000001419E3D30

// 0x00000001410AED00
void sub_00000001410AED00(void* pArg1)
{
    if (!sub_00000001419E3D30(g_000000014AA4C748))
        return;
    ROOM* pLocal1 = (ROOM*)UnitGetCenterRoom();
    if (!pLocal1)
        return;
    unsigned char nLocal2 = UnitGetControl(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(sub_0000000140367E00())) : GetGlobalInitParams()->n9CF;
    if (sub_0000000140369580())
    {
        Object_1410AED00 tLocal3;
        sub_000000014090B9F0(pLocal1, &tLocal3);
        int nLocal4 = DUNGEON_GetLevelIdFromRoom(pLocal1);
        bool bLocal5 = DrlgGetActNum(nLocal2, nLocal4);
        pLocal1 = (ROOM*)sub_0000000140BC4F70(bLocal5, tLocal3.n00, tLocal3.n04);
        if (!pLocal1)
            return;
    }
    void** pLocal6;
    unsigned int nLocal7;
    DUNGEON_GetAdjacentRoomsListFromRoom(pLocal1, (ROOM***)(&pLocal6), (int*)(&nLocal7));
    for (unsigned int nLocal8 = 0; nLocal8 < nLocal7; ++nLocal8)
    {
        void* pLocal9 = pLocal6[(unsigned long long)nLocal8];
        Object_1410AED00_1 tLocal10;
        tLocal10.f00 = 0.34509805f;
        tLocal10.f04 = 0.5647059f;
        tLocal10.f08 = 0.29803923f;
        Object_1410AED00_2 tLocal11;
        tLocal11.f00 = 1.0f;
        tLocal11.f04 = 1.0f;
        tLocal11.f08 = 1.0f;
        Object_1410AED00_3 tLocal12;
        tLocal12.f00 = 0.015686275f;
        tLocal12.f04 = 0.015686275f;
        tLocal12.f08 = 0.015686275f;
        UNIT* pLocal13 = (UNIT*)sub_000000014090E170(pLocal9);
        while (pLocal13)
        {
            switch (UnitGetType(pLocal13))
            {
            case 0:
            case 1:
                if (pLocal13)
                {
                    unsigned int nLocal14 = UnitGetMode((UNIT const*)pLocal13);
                    if (nLocal14 == 0 || nLocal14 == 12)
                        break;
                    if (sub_0000000140369580())
                    {
                        int nLocal15 = UnitGetType(pLocal13);
                        int nLocal16 = UnitGetIdEx(pLocal13, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp", 0x127D);
                        UNIT* pLocal17 = (UNIT*)sub_000000014039C750(nLocal16, nLocal15);
                        if (pLocal17)
                            sub_00000001410AF300(pArg1, pLocal17, *(Object_1410AF300_Arg3*)(&tLocal10));
                    }
                    sub_00000001410AF300(pArg1, pLocal13, *(Object_1410AF300_Arg3*)(&tLocal11));
                }
                break;
            case 3:
                sub_00000001410AF300(pArg1, pLocal13, *(Object_1410AF300_Arg3*)(&tLocal12));
            }
            pLocal13 = sub_00000001409F4150(pLocal13);
        }
    }
}
