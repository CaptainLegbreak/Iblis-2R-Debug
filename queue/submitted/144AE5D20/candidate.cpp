// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AE5D20;
struct Object_144AE5D20_1;
struct Object_144AE5D20
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_144AE5D20_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

bool sub_0000000144AE5D90(void*, void*);   // 0x0000000144AE5D90

// 0x0000000144AE5D20
bool sub_0000000144AE5D20(Object_144AE5D20* pArg1, Object_144AE5D20_1* pArg2)
{
    return pArg1->n04 == pArg2->n04 && sub_0000000144AE5D90(pArg1, pArg2);
}
