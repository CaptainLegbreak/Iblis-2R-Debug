// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1419D8BC0;
struct Object_14095E090;
struct Object_14095E090_1;
struct Object_14095E090
{
    char _unk0x00[0x220];
    void* p220;                         // 0x220
    char _unk0x228[0x1378];
    unsigned char n15A0;                // 0x15A0
};
struct Object_14095E090_1
{
    int n00;                            // 0x00
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_000000014098BBE0(void*, void*);   // 0x000000014098BBE0
int sub_00000001419D8BC0(Object_1419D8BC0*, unsigned int, int);   // 0x00000001419D8BC0

// 0x000000014095E090
void* DataTablesGetItemStatsByCode(unsigned char nArg1, unsigned int nArg2, Object_14095E090_1* pArg3)
{
    Object_14095E090* pLocal1 = (Object_14095E090*)DataTablesGetInstance(nArg1);
    int nLocal2 = sub_00000001419D8BC0((Object_1419D8BC0*)pLocal1->p220, nArg2, 0);
    if (nLocal2 < 0)
    {
        pArg3->n00 = 0;
        return 0;
    }
    else
    {
        pArg3->n00 = nLocal2;
        void* pLocal3 = &pLocal1->n15A0;
        return sub_000000014098BBE0(pLocal3, (void*)(long long)nLocal2);
    }
}
