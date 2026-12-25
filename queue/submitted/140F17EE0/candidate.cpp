// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F17E20_1;
struct UNIT;
struct Object_140F17E20_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
};

int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int sub_0000000140D9DFB0(void*, int, int);   // 0x0000000140D9DFB0
int sub_0000000140F17E20(Object_140F17E20_1*, UNIT*);   // 0x0000000140F17E20

// 0x0000000140F17EE0
bool sub_0000000140F17EE0(Object_140F17E20_1* pArg1, UNIT* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5)
{
    *pArg5 = 0;
    if (sub_00000001409A5180(pArg4, 3, 1))
    {
        *pArg5 = 10;
        return true;
    }
    if (sub_0000000140F17E20(pArg1, pArg2))
    {
        if (sub_00000001409A5180(pArg4, 3, 0))
            return true;
        *pArg5 = 2;
        return true;
    }
    if (!pArg1->n11)
        return true;
    if (sub_00000001409A5180(pArg4, 3, 13))
    {
        if (sub_00000001409A5180(pArg4, 3, 1))
            *pArg5 = 10;
        else
            *pArg5 = 13;
        return true;
    }
    if (sub_00000001409A5180(pArg4, 3, 14))
    {
        *pArg5 = 12;
        return true;
    }
    if (pArg1->n14 < 5)
    {
        *pArg5 = pArg1->n13;
        return true;
    }
    if (sub_0000000140D9DFB0(pArg1->p08, 3, 13))
    {
        if (STATLIST_GetUnitBaseStat(pArg2, 12, 0) < 8)
            *pArg5 = 4;
        else
            *pArg5 = 12;
    }
    return true;
}
