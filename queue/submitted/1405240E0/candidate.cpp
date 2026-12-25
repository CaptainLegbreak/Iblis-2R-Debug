// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405240E0;
struct Object_1405240E0_1;
struct UNIT;
struct Object_1405240E0_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct Object_1405240E0
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
};

UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001405319C0(void*, void*);   // 0x00000001405319C0
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0

// 0x00000001405240E0
bool sub_00000001405240E0(Object_1405240E0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n1950;
    Object_1405240E0_1* pLocal2 = (Object_1405240E0_1*)sub_00000001405319C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    UNIT* pLocal3 = sub_000000014039CEC0(nArg2);
    if (pLocal3)
    {
        switch ((int)UNITS_GetUnitMode((UNIT const*)pLocal3))
        {
        case 7:
        case 8:
        case 10:
        case 18:
            return true;
        }
    }
    return pLocal2->n1C != -1;
}
