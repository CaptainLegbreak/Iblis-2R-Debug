// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A8D360;
struct Object_140A8D360
{
    char _unk0x00[0x1440];
    void* p1440;                        // 0x1440
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0

// 0x0000000140A8D360
void* sub_0000000140A8D360(unsigned char nArg1, int nArg2)
{
    Object_140A8D360* pLocal1 = (Object_140A8D360*)DataTablesGetInstance(nArg1);
    if (!pLocal1->p1440)
    {
        return 0;
    }
    return sub_00000001419D95A0(pLocal1->p1440, nArg2, 0);
}
