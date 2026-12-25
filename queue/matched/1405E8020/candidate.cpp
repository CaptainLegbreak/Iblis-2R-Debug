// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405E8020;
struct UNIT;
struct Object_1405E8020
{
    char _unk0x00[0x32];
    unsigned char n32;                      // 0x32
};

UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void* sub_000000014051FF90(void*, int);   // 0x000000014051FF90
unsigned char sub_00000001405EA6A0(void*, UNIT*, int, int);   // 0x00000001405EA6A0
bool sub_00000001405EA7A0(void*, void*, int, int);   // 0x00000001405EA7A0

// 0x00000001405E8020
bool sub_00000001405E8020(void* pArg1, int nArg2, float fArg3, float fArg4)
{
    void* pLocal1 = sub_000000014051D4C0();
    UNIT* pLocal2 = sub_000000014039CEC0(nArg2);
    unsigned char nLocal3 = 1;
    int nLocal4 = (int)fArg3;
    int nLocal5 = (int)fArg4;
    Object_1405E8020* pLocal6 = (Object_1405E8020*)sub_000000014051FF90(pLocal1, nArg2);
    if (pLocal6)
    {
        unsigned char nLocal7 = pLocal6->n32;
        if (nLocal7 & 1)
        {
            int nLocal8 = nLocal3;
            nLocal3 = (unsigned char)(nLocal8 & sub_00000001405EA7A0(pArg1, pLocal2, nLocal4, nLocal5));
        }
        if (nLocal7 & 2)
        {
            int nLocal9 = nLocal3;
            nLocal3 = (unsigned char)(nLocal9 & sub_00000001405EA6A0(pArg1, pLocal2, nLocal4, nLocal5));
        }
    }
    return *(bool*)&nLocal3;
}
