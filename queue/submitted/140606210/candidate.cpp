// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140606210;
struct Object_140606210_1;
struct UNIT;
struct Object_140606210_1
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
#pragma pack(push, 1)
struct Object_140606210
{
    char _unk0x00[0x9E];
    int n9E;                                // 0x9E
    char _unk0xA2[0x25];
    int nC7;                                // 0xC7
};
#pragma pack(pop)

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_0000000140421910();   // 0x0000000140421910
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
unsigned long long sub_00000001406EE1C0(int);   // 0x00000001406EE1C0
// iblis: differs eight bytes of the result are used here
int UNITS_TestCollisionWithUnit(UNIT*, UNIT*, int);   // 0x00000001409FDFC0

// 0x0000000140606210
float sub_0000000140606210(UNIT* pArg1, int nArg2)
{
    Object_140606210* pLocal1 = (Object_140606210*)sub_0000000140421DC0(nArg2, nullptr, 0);
    if (pLocal1)
    {
        if (pLocal1->n9E == 4)
            return 0.0f;
        if (pLocal1->nC7 == 202)
        {
            Object_140606210_1* pLocal2 = (Object_140606210_1*)sub_00000001406EE1C0(sub_0000000140421910());
            if (pLocal2 && pLocal2->n38)
                return 0.5f;
            else
                return 0.0f;
        }
    }
    UNIT* pLocal3 = UnitGetControl(sub_0000000140367E00());
    if (!pLocal3)
        return 0.0f;
    int nLocal4 = !UNITS_TestCollisionWithUnit(pLocal3, pArg1, 2) ? 1 : 0;
    if (nLocal4 == 0)
        return 0.5f;
    return 0.0f;
}
