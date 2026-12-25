// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14095E090_1;
struct UNIT;
struct Object_140ADB9C0;
struct Object_140ADB9C0
{
    char _unk0x00[0x13F];
    unsigned char n13F;                 // 0x13F
};

void* sub_00000001403A8F70(UNIT*);   // 0x00000001403A8F70
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140B19760(UNIT*, unsigned int, unsigned int);   // 0x0000000140B19760

// 0x0000000140ADB9C0
bool sub_0000000140ADB9C0(void* pArg1)
{
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return false;
    }
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_00000001403A8F70((UNIT*)pArg1);
    if (!pLocal2)
    {
        return false;
    }
    int nLocal3 = 0;
    for (; nLocal3 < 16; ++nLocal3)
    {
        unsigned char nLocal4 = ((unsigned char*)pLocal2)[nLocal3];
        unsigned int nLocal5 = sub_0000000140B19760((UNIT*)pArg1, *(unsigned char*)((char*)&nLocal3 + 0), nLocal4);
        if (nLocal5 && nLocal5 != 0x2074696C && nLocal5 != 0x2064656D && nLocal5 != 0x20797668)
        {
            int nLocal7;
            Object_140ADB9C0* pLocal6 = (Object_140ADB9C0*)DataTablesGetItemStatsByCode(UnitGetGameVersion((UNIT const*)pArg1), nLocal5, (Object_14095E090_1*)(&nLocal7));
            if (pLocal6 && pLocal6->n13F > nLocal1)
            {
                nLocal1 = pLocal6->n13F;
            }
        }
    }
    return *(bool*)&nLocal1;
}
