// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1419D9380;
struct Object_140BB8540;
struct Object_140BB8540
{
    char _unk0x00[0x1270];
    void* p1270;                        // 0x1270
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int sub_00000001419D9380(Object_1419D9380*, char*, int);   // 0x00000001419D9380

// 0x0000000140BB8540
int sub_0000000140BB8540(unsigned char nArg1, void* pArg2)
{
    Object_140BB8540* pLocal2 = (Object_140BB8540*)DATATBLS_GetDataTables(nArg1);
    int nLocal1 = sub_00000001419D9380((Object_1419D9380*)pLocal2->p1270, (char*)pArg2, 0);
    if (nLocal1 >= 0)
    {
        return nLocal1;
    }
    return -1;
}
