// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B01E60;
struct Object_140B01E60_1;
struct Object_140B01E60
{
    char _unk0x00[0x1120];
    unsigned char n1120;                // 0x1120
};
struct Object_140B01E60_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

void* sub_00000001403A6FE0(void*, void*);   // 0x00000001403A6FE0
void* sub_00000001403A9650(void*);   // 0x00000001403A9650
// iblis: differs the result is used here
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x0000000140B01E60
void* sub_0000000140B01E60(unsigned char nArg1, int nArg2)
{
    Object_140B01E60* pLocal1 = (Object_140B01E60*)DataTablesGetInstance(nArg1);
    if ((void*)(long long)nArg2 >= sub_00000001403A9650(&pLocal1->n1120) || nArg2 < 0)
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->n1120;
    return &((Object_140B01E60_1*)sub_00000001403A6FE0(pLocal2, (void*)(long long)nArg2))->n02;
}
