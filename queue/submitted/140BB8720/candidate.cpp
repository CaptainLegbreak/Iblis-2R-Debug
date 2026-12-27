// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1419D9380;
struct D2DataTablesStrc
{
    char _unk0x00[0xF70];
    void* hMonsterStatsIdx;             // 0xF70
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int sub_00000001419D9380(Object_1419D9380*, char*, int);   // 0x00000001419D9380

// 0x0000000140BB8720
int sub_0000000140BB8720(unsigned char nArg1, void* pArg2)
{
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    int nLocal1 = sub_00000001419D9380((Object_1419D9380*)pLocal2->hMonsterStatsIdx, (char*)pArg2, 0);
    if (nLocal1 >= 0)
    {
        return *(unsigned short*)((char*)&nLocal1 + 0);
    }
    return -1;
}
