// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C88580;
struct Object_140C88580_1;
struct Object_140C88580_2;
struct UNIT;
struct Object_140C88580_2
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x4];
    unsigned int n0C;                       // 0x0C
};
#pragma pack(push, 1)
struct Object_140C88580_1
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    short n05;                              // 0x05
    short n07;                              // 0x07
};
#pragma pack(pop)
struct Object_140C88580
{
    char _unk0x00[0x2E8];
    Object_140C88580_1 at2E8[1];            // 0x2E8
    char _unk0x2F1[0x1E7];
    unsigned int n4D8;                      // 0x4D8
};

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140C88580
void sub_0000000140C88580(Object_140C88580* pArg1, Object_140C88580_2* pArg2)
{
    pArg1->n4D8 = 0;
    unsigned int nLocal1 = 0;
    do
    {
        pArg1->at2E8[(unsigned long long)pArg1->n4D8].n00 = UnitGetType(pArg2[(unsigned long long)nLocal1].p00);
        pArg1->at2E8[(unsigned long long)pArg1->n4D8].n01 = UNITS_GetUnitId(pArg2[(unsigned long long)nLocal1].p00, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 0x68D);
        pArg1->at2E8[(unsigned long long)pArg1->n4D8].n05 = UNITS_GetXPosition(pArg2[(unsigned long long)nLocal1].p00);
        pArg1->at2E8[(unsigned long long)pArg1->n4D8].n07 = UNITS_GetYPosition(pArg2[(unsigned long long)nLocal1].p00);
        ++pArg1->n4D8;
        nLocal1 = pArg2[(unsigned long long)nLocal1].n0C;
    } while (pArg2[(unsigned long long)nLocal1].n0C != 0);
}
