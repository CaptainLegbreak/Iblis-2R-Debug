// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2PetInfoStrc;
struct Object_140C29110_1;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140C29110_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct D2PetInfoStrc
{
    char _unk0x00[0x8];
    int nId;                            // 0x08
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
int sub_0000000140B007E0(int, int);   // 0x0000000140B007E0
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void* sub_0000000140D772D0(void*, int);   // 0x0000000140D772D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C29110
int sub_0000000140C29110(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, unsigned int nArg4)
{
    if (!UnitGetType(pArg2))
    {
    }
    else
    {
        UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
        if (!pLocal1 || UnitGetType(pLocal1))
            return 0;
        D2PetInfoStrc* pLocal2 = (D2PetInfoStrc*)sub_0000000140D772D0(pLocal1, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xFFE));
        if (!pLocal2)
            return 0;
        int nLocal3 = pLocal2->nId;
        Object_140C29110_1* pLocal4 = (Object_140C29110_1*)sub_0000000140A8CB10(pArg1->gameVersion, Byte(pArg1->gameVersion) != Byte(1) ? 1 : 0, nLocal3, nArg3);
        if (!pLocal4)
            return 0;
        int nLocal5 = sub_0000000140B007E0(nArg3, pLocal4->n20);
        int nLocal6 = sub_0000000140B007E0(nArg3 + 1, pLocal4->n20);
        unsigned int nLocal7 = (unsigned int)(nLocal6 - nLocal5) / 64;
        if (nArg4 > nLocal7)
            nArg4 = nLocal7;
    }
    return nArg4;
}
