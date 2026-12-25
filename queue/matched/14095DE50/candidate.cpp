// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14095DE50;
struct Object_14095DE50_1;
struct Object_14095DE50
{
    char _unk0x00[0x13A8];
    unsigned char n13A8;                // 0x13A8
};
struct Object_14095DE50_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

void* sub_000000014040E5A0(void*, void*);   // 0x000000014040E5A0
void* sub_0000000140411070(void*);   // 0x0000000140411070
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x000000014095DE50
void* sub_000000014095DE50(unsigned char nArg1, short nArg2)
{
    Object_14095DE50* pLocal1 = (Object_14095DE50*)DataTablesGetInstance(nArg1);
    if ((void*)(long long)nArg2 >= sub_0000000140411070(&pLocal1->n13A8) || nArg2 < 0)
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->n13A8;
    return &((Object_14095DE50_1*)sub_000000014040E5A0(pLocal2, (void*)(long long)nArg2))->n02;
}
