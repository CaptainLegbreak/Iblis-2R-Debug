// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RosterPetStrc;
struct UNIT;
struct D2RosterPetStrc
{
    char _unk0x00[0xC];
    int dwOwnerId;                          // 0x0C
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014050B190(int);   // 0x000000014050B190
unsigned short sub_000000014050B300(void*);   // 0x000000014050B300
D2RosterPetStrc* sub_0000000140511F60(int);   // 0x0000000140511F60
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140510CD0
int sub_0000000140510CD0(int nArg1)
{
    D2RosterPetStrc* pLocal1 = sub_0000000140511F60(nArg1);
    if (pLocal1)
    {
        int nLocal2 = UNITS_GetUnitId(sub_000000014039CEC0(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp", 240);
        if (pLocal1->dwOwnerId == nLocal2)
            return 1;
        unsigned short nLocal3 = sub_000000014050B300(sub_000000014050B190(nLocal2));
        if (nLocal3 != 0xFFFF && nLocal3 == sub_000000014050B300(sub_000000014050B190(pLocal1->dwOwnerId)))
            return 2;
    }
    return 0;
}
