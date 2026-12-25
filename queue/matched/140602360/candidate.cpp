// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140602360;
struct Object_140602360_1;
#pragma pack(push, 1)
struct Object_140602360_1
{
    char _unk0x00[0xC7];
    int nC7;                                // 0xC7
};
#pragma pack(pop)
struct Object_140602360
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

int sub_0000000140421580(int);   // 0x0000000140421580
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
void* sub_0000000140605860(void*);   // 0x0000000140605860

// 0x0000000140602360
unsigned char AllOf(void* pArg1, int nArg2)
{
    Object_140602360* pLocal1 = (Object_140602360*)sub_0000000140605860(pArg1);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->n04;
    if (nLocal2 == nArg2)
        return 1;
    int nLocal3 = sub_0000000140421580(nLocal2);
    if (nLocal3 == nArg2)
        return 1;
    unsigned char nLocal4 = 0;
    Object_140602360_1* pLocal5 = (Object_140602360_1*)sub_0000000140421DC0(nArg2, &nLocal4, 2);
    if (nLocal4 && nLocal3 == pLocal5->nC7)
        return 1;
    return 0;
}
