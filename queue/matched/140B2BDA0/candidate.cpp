// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B2BDA0;
struct Object_140B2BDA0_1;
struct Object_140B2BDA0
{
    char _unk0x00[0x1228];
    unsigned char n1228;                // 0x1228
};
struct Object_140B2BDA0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

void* sub_00000001403A70C0(void*, void*);   // 0x00000001403A70C0
void* sub_00000001403A9690(void*);   // 0x00000001403A9690
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x0000000140B2BDA0
void* sub_0000000140B2BDA0(unsigned char nArg1, int nArg2)
{
    Object_140B2BDA0* pLocal1 = (Object_140B2BDA0*)DataTablesGetInstance(nArg1);
    if ((void*)(long long)nArg2 >= sub_00000001403A9690(&pLocal1->n1228) || nArg2 < 0)
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->n1228;
    return &((Object_140B2BDA0_1*)sub_00000001403A70C0(pLocal2, (void*)(long long)nArg2))->n02;
}
