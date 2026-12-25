// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1419D9380;
struct Object_140BB8720;
struct Object_140BB8720
{
    char _unk0x00[0xF70];
    void* pF70;                         // 0xF70
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int sub_00000001419D9380(Object_1419D9380*, char*, int);   // 0x00000001419D9380

// 0x0000000140BB8720
int sub_0000000140BB8720(unsigned char nArg1, void* pArg2)
{
    Object_140BB8720* pLocal2 = (Object_140BB8720*)DATATBLS_GetDataTables(nArg1);
    int nLocal1 = sub_00000001419D9380((Object_1419D9380*)pLocal2->pF70, (char*)pArg2, 0);
    if (nLocal1 >= 0)
    {
        return *(unsigned short*)((char*)&nLocal1 + 0);
    }
    return -1;
}
