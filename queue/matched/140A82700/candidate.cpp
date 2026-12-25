// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A82700;
struct Object_140A82700_1;
struct Object_140A82700
{
    char _unk0x00[0x1528];
    unsigned char n1528;                // 0x1528
};
struct Object_140A82700_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140A89A50(void*, void*);   // 0x0000000140A89A50
void* sub_0000000140A8C910(void*);   // 0x0000000140A8C910
// iblis: differs the caller takes 8 bytes

// 0x0000000140A82700
void* sub_0000000140A82700(unsigned char nArg1, int nArg2)
{
    Object_140A82700* pLocal1 = (Object_140A82700*)DataTablesGetInstance(nArg1);
    if ((void*)(long long)nArg2 >= sub_0000000140A8C910(&pLocal1->n1528) || nArg2 < 0)
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->n1528;
    return &((Object_140A82700_1*)sub_0000000140A89A50(pLocal2, (void*)(long long)nArg2))->n02;
}
