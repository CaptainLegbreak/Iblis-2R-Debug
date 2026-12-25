// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140608B40;
struct Object_140608B40_1;
struct Object_140608B40_2;
#pragma pack(push, 1)
struct Object_140608B40_2
{
    char _unk0x00[0x9C];
    short n9C;                              // 0x9C
    char _unk0x9E[0x29];
    int nC7;                                // 0xC7
};
#pragma pack(pop)
struct Object_140608B40_1
{
    Object_140608B40_2* p00;                // 0x00
    Object_140608B40* p08;                  // 0x08
};
#pragma pack(push, 1)
struct Object_140608B40
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x38];
    int n40;                                // 0x40
    char _unk0x44[0x6];
    int n4A;                                // 0x4A
};
#pragma pack(pop)

int sub_0000000140421570();   // 0x0000000140421570
int sub_0000000140421580(int);   // 0x0000000140421580

// 0x0000000140608B40
unsigned char sub_0000000140608B40(Object_140608B40_1* pArg1, Object_140608B40* pArg2)
{
    if (sub_0000000140421580(pArg2->n04) != pArg1->p00->nC7)
        return 0;
    if (pArg2 == pArg1->p08)
        return 0;
    if (pArg2->n4A != 0)
        return 0;
    if (pArg1->p00->n9C >= 0 && (unsigned long long)(unsigned int)(sub_0000000140421570() - pArg2->n40) > (long long)pArg1->p00->n9C)
        return 0;
    return 1;
}
