// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410B1F50;
struct Object_1410B1F50_1;
struct Object_1410B1F50_2;
struct Object_1410B1F50_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1410B1F50_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1410B1F50
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
};

// 0x00000001410B1F50
void* sub_00000001410B1F50(Object_1410B1F50* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
    {
        Object_1410B1F50_1 tLocal1;
        tLocal1.n00 = nArg2;
        tLocal1.n04 = nArg3;
        return (void*)*(long long*)&tLocal1;
    }
    Object_1410B1F50_2 tLocal2;
    tLocal2.n00 = pArg1->n68 + nArg2;
    tLocal2.n04 = pArg1->n6C + nArg3;
    return (void*)*(long long*)&tLocal2;
}
