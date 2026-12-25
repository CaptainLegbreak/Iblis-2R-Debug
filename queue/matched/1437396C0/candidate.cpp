// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437396C0;
struct Object_1437396C0
{
    char _unk0x00[0x9];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x2];
    int n0C;                            // 0x0C
};


// 0x00000001437396C0
bool sub_00000001437396C0(Object_1437396C0* pArg1)
{
    if (!pArg1->n09)
    {
        return true;
    }
    return !pArg1->n0C;
}
