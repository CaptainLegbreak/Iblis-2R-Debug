// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1409D2FC0;
struct Object_1409D2FC0
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x00000001409D2FC0
int sub_00000001409D2FC0(unsigned char nArg1, int nArg2)
{
    Object_1409D2FC0* pLocal1 = (Object_1409D2FC0*)DataTablesGetInstance(nArg1);
    return ((int*)((void*)pLocal1->a2C8[2]))[nArg2 >> 5] & ((int*)gdwBitMasks)[nArg2 & 31];
}
