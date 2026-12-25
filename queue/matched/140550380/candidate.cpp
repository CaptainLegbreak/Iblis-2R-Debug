// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140550380;
struct UNIT;
struct Object_140550380
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

int sub_00000001406509C0(void*);   // 0x00000001406509C0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_0000000140923BE0(unsigned char, UNIT*);   // 0x0000000140923BE0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int ITEMS_GetPrimaryType(void*);   // 0x0000000140A42620
int sub_0000000140A457A0(void*);   // 0x0000000140A457A0

// 0x0000000140550380
bool sub_0000000140550380(UNIT* pArg1, int nArg2)
{
    bool bLocal1 = false;
    if (pArg1)
    {
        unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
        Object_140550380* pLocal3 = (Object_140550380*)sub_0000000140923BE0(nLocal2, pArg1);
        if (sub_0000000140A457A0(pArg1) && pLocal3 && !sub_00000001406509C0(pArg1))
        {
            int nLocal4 = pLocal3->n08 ? 2 : 1;
            if (nArg2 & nLocal4)
                bLocal1 = ITEMS_GetPrimaryType(pArg1) != 18 || StatsGetCurrentStat(pArg1, 70, 0) > 0;
        }
    }
    return bLocal1;
}
