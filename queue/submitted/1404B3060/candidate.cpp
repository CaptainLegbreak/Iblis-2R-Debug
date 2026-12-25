// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B3060;
struct Object_1404B3060_1;
struct UNIT;
struct Object_1404B3060_1
{
    char _unk0x00[0x4A];
    short n4A;                              // 0x4A
};
struct Object_1404B3060
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};

int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void* DATATBLS_GetMonStatsTxtRecord(unsigned char, int);   // 0x00000001403A85A0
int sub_00000001404B2DA0(void*);   // 0x00000001404B2DA0
int sub_0000000140610B50(void*);   // 0x0000000140610B50
int sub_0000000140610B90(void*);   // 0x0000000140610B90
int sub_0000000140610BD0(void*);   // 0x0000000140610BD0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
short sub_0000000140A80850(void*);   // 0x0000000140A80850
int sub_0000000140A8D580(unsigned char, int);   // 0x0000000140A8D580
int sub_0000000140A8D600(unsigned char, int);   // 0x0000000140A8D600
void* sub_0000000140A8ECC0(unsigned char, int);   // 0x0000000140A8ECC0

// 0x00000001404B3060
int sub_00000001404B3060(UNIT* pArg1)
{
    if (!pArg1)
        return sub_0000000140A8D580(UNITS_GetDataSet((UNIT const*)pArg1), 0);
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    int nLocal2 = sub_00000001404B2DA0(pArg1);
    if (nLocal2 >= DataTablesGetMonsterCount(nLocal1))
        return sub_0000000140A8D580(nLocal1, 0);
    if (UnitGetType(pArg1) == 1)
    {
        if (sub_0000000140610BD0(pArg1))
        {
            int nLocal3 = sub_0000000140A80850(pArg1);
            Object_1404B3060* pLocal4 = (Object_1404B3060*)sub_0000000140A8ECC0(nLocal1, nLocal3);
            if (pLocal4 && pLocal4->n1C > 0)
                return sub_0000000140A8D580(nLocal1, pLocal4->n1C);
        }
        if (sub_0000000140610B50(pArg1) || sub_0000000140610B90(pArg1))
        {
            Object_1404B3060_1* pLocal5 = (Object_1404B3060_1*)DATATBLS_GetMonStatsTxtRecord(nLocal1, (short)(unsigned short)nLocal2);
            if (!pLocal5)
                return sub_0000000140A8D580(nLocal1, 0);
            if (pLocal5->n4A > 0)
                return sub_0000000140A8D580(nLocal1, pLocal5->n4A);
        }
    }
    return sub_0000000140A8D600(nLocal1, nLocal2);
}
