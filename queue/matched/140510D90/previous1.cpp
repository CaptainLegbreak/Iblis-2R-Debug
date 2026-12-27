// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RosterPetStrc;
struct Object_140510D90;
struct UNIT;
struct Object_140510D90
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct D2RosterPetStrc
{
    char _unk0x00[0x4];
    int nType;                              // 0x04
    char _unk0x08[0x4];
    int dwOwnerId;                          // 0x0C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_000000014050B190(int);   // 0x000000014050B190
unsigned short sub_000000014050B300(void*);   // 0x000000014050B300
// iblis: differs the class name of a placeholder constructor is not the function's name
D2RosterPetStrc* sub_0000000140511F60(int);   // 0x0000000140511F60
unsigned long long sub_0000000140512730(unsigned char, int);   // 0x0000000140512730
// iblis: differs eight bytes of the result are used here
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140510D90
int sub_0000000140510D90(int nArg1)
{
    D2RosterPetStrc* pLocal1 = sub_0000000140511F60(nArg1);
    if (pLocal1)
    {
        int nLocal2 = pLocal1->nType;
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)UnitGetControl(sub_0000000140367E00()));
        Object_140510D90* pLocal4 = (Object_140510D90*)sub_0000000140512730(nLocal3, nLocal2);
        if (!pLocal4)
            return 3;
        if (!(pLocal4->an04[0] & gdwBitMasks[4]))
            return 3;
        int nLocal5 = UnitGetIdEx(UnitGetControl(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp", 278);
        if (pLocal1->dwOwnerId == nLocal5)
            return 1;
        unsigned short nLocal6 = sub_000000014050B300(sub_000000014050B190(nLocal5));
        if (nLocal6 != 0xFFFF && nLocal6 == sub_000000014050B300(sub_000000014050B190(pLocal1->dwOwnerId)))
            return 2;
    }
    return 0;
}
