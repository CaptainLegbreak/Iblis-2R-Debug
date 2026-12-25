// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140ECD2E0;
struct Object_140ECD2E0_1;
struct Object_140ECD2E0_2;
struct ROOM;
struct UNIT;
struct Object_140ECD2E0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140ECD2E0_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
};
struct Object_140ECD2E0
{
    Object_140ECD2E0_2* p00;                // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140ECD2E0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int dwGameFrame;                        // 0x170
};

void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001409FFC40(void*, unsigned int, int);   // 0x00000001409FFC40
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void sub_0000000140ADC300(void*, void*, void*, void*, void*, int, void*);   // 0x0000000140ADC300
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140ECD2E0
void sub_0000000140ECD2E0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECD2E0* pArg3)
{
    int nLocal1 = pArg3->n20;
    Object_140ECD2E0_1* pLocal2 = pArg3->p28;
    Object_140ECD2E0_2* pLocal3 = pArg3->p00;
    unsigned char nLocal4 = pArg3->n38;
    unsigned int nLocal5 = UnitGetMode((UNIT const*)pArg2);
    if (pLocal3->n44 <= 0)
    {
        pLocal3->n44 = pLocal2->an96[(unsigned long long)(unsigned int)nLocal4] + pArg1->dwGameFrame;
        pLocal3->n48 = pLocal2->an90[(unsigned long long)(unsigned int)nLocal4];
    }
    if (nLocal5 == 1)
    {
        if (nLocal1 > 5)
        {
            sub_0000000140CC9980(pArg1, pArg2, 5);
            return;
        }
        sub_0000000140CC97A0(pArg1, pArg2, 10, 0, 0);
        sub_0000000140CC98F0(pArg1, pArg2, 20);
        return;
    }
    if (nLocal5 == 10)
    {
        sub_0000000140CC97A0(pArg1, pArg2, 11, 0, 0);
        sub_0000000140CC98F0(pArg1, pArg2, 20);
        return;
    }
    if (nLocal5 != 11 || pLocal3->n48 <= 0)
    {
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    if (pArg1->dwGameFrame > pLocal3->n44)
    {
        pLocal3->n44 = pLocal2->an96[(unsigned long long)(unsigned int)nLocal4] + pArg1->dwGameFrame;
        int nLocal6;
        int nLocal7;
        int nLocal8;
        int nLocal9;
        sub_0000000140ADC300(pArg2, &nLocal6, &nLocal8, &nLocal9, &nLocal7, 0, nullptr);
        int nLocal10 = nLocal9;
        int nLocal11 = nLocal8;
        ROOM* pLocal12 = UnitGetRoom(pArg2);
        ROOM* pLocal13 = COLLISION_GetRoomBySubTileCoordinates(pLocal12, nLocal11, nLocal10);
        if (pLocal13)
        {
            void* pLocal14 = sub_0000000140CA3EF0(pArg1, pLocal13, nLocal8, nLocal9, nLocal6, nLocal7, 2, 66);
            if (pLocal14)
            {
                --pLocal3->n48;
                sub_00000001409F45B0(pLocal14, 1);
                sub_00000001409F4550(pLocal14, 1);
                if (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x1E74) == 711)
                {
                    STATES_ToggleState(pLocal14, 184, 1);
                    sub_00000001409FFC40(pLocal14, 202, 0);
                }
            }
        }
    }
    sub_0000000140CC98F0(pArg1, pArg2, pLocal2->an96[(unsigned long long)(unsigned int)nLocal4]);
}
