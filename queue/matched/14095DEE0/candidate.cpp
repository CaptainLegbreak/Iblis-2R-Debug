// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14095DEE0;
struct Object_14095DEE0_1;
struct Object_14095DEE0
{
    char _unk0x00[0x13C8];
    unsigned char n13C8;                // 0x13C8
};
struct Object_14095DEE0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

void* sub_000000014040E610(void*, void*);   // 0x000000014040E610
void* sub_0000000140411090(void*);   // 0x0000000140411090
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x000000014095DEE0
void* sub_000000014095DEE0(unsigned char nArg1, short nArg2)
{
    Object_14095DEE0* pLocal1 = (Object_14095DEE0*)DataTablesGetInstance(nArg1);
    if ((void*)(long long)nArg2 >= sub_0000000140411090(&pLocal1->n13C8) || nArg2 < 0)
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->n13C8;
    return &((Object_14095DEE0_1*)sub_000000014040E610(pLocal2, (void*)(long long)nArg2))->n02;
}
