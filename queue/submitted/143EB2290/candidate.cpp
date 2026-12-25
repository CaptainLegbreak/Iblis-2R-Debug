// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EB2290;
struct Object_143EB2290_1;
struct Object_143EB2290_1;
struct Object_143EB2290_3;
struct Object_143EB2290
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_143EB2290_1
{
    void* _unk0x00[9];
};
struct Object_143EB2290_3
{
    int n00;                            // 0x00
};

int CodecDccNextCell(void*, void*);   // 0x0000000143EB1E60

// 0x0000000143EB2290
int CodecDccFirstCell(Object_143EB2290* pArg1, Object_143EB2290_3* pArg2)
{
    if (!pArg1->n24)
    {
        return 0;
    }
    Object_143EB2290_1 tLocal1 = {};
    *(Object_143EB2290_1*)pArg2 = tLocal1;
    pArg2->n00 = -1;
    return CodecDccNextCell(pArg1, pArg2);
}
