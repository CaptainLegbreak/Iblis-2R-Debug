// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1409AF050;
struct Object_1409AF050
{
    char _unk0x00[0x1890];
    unsigned char n1890;                // 0x1890
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_00000001409C5010(void*, void*);   // 0x00000001409C5010
void* sub_00000001409D12F0(void*);   // 0x00000001409D12F0

// 0x00000001409AF050
void* sub_00000001409AF050(unsigned char nArg1, int nArg2)
{
    Object_1409AF050* pLocal1 = (Object_1409AF050*)DataTablesGetInstance(nArg1);
    if ((void*)(long long)nArg2 >= sub_00000001409D12F0(&pLocal1->n1890) || nArg2 < 0)
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->n1890;
    return sub_00000001409C5010(pLocal2, (void*)(long long)nArg2);
}
