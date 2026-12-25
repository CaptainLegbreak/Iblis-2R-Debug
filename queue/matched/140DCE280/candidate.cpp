// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PlayerDataStrc;
struct Object_140DCE280;
struct Object_140DCE280_1;
struct UNIT;
struct Object_140DCE280_1
{
    char _unk0x00[0x60];
};
#pragma pack(push, 1)
struct Object_140DCE280
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x2];
    Object_140DCE280_1 at0A[1];             // 0x0A
    char _unk0x6A[0xC0];
    unsigned char n12A;                     // 0x12A
};
#pragma pack(pop)
struct D2PlayerDataStrc
{
    char _unk0x00[0x40];
    void* ap40[1];                          // 0x40
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
void sub_00000001409A54C0(void**, void*, short, int);   // 0x00000001409A54C0
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140DCE280
int sub_0000000140DCE280(void* pArg1, UNIT* pArg2, Object_140DCE280** pArg3, void* pArg4, void* pArg5, unsigned char nArg6)
{
    Object_140DCE280* pLocal1 = *pArg3;
    if ((void*)(&pLocal1->n12A) > (void*)pArg4)
        return 15;
    Object_140DCE280* pLocal2 = pLocal1;
    if (pLocal2->n00 != 0x216F6F57)
        return 15;
    if (pLocal2->n04 != 6)
        return 15;
    D2PlayerDataStrc* pLocal3 = UNITS_GetPlayerData(pArg2);
    for (int nLocal4 = 0; nLocal4 < 3; ++nLocal4)
    {
        sub_00000001409A54C0((void**)pLocal3->ap40[nLocal4], &pLocal2->at0A[nLocal4], 96, 1);
        if (nArg6)
        {
            void* pLocal5 = pLocal3->ap40[nLocal4];
            if (sub_00000001409A5180(pLocal5, 41, 0))
            {
                LogWrite((char const*)"\"PlrSave2\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xD1D, (char const*)"UNIT %u Resetting re-spec quests for difficulty %d", UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xD1D), nLocal4);
                sub_00000001409A52B0(pLocal5, 41, 0);
                sub_00000001409A5220(pLocal5, 41, 1);
            }
        }
    }
    *pArg3 = (Object_140DCE280*)(&pLocal1->n12A);
    return 0;
}
