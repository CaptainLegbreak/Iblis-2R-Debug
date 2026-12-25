// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B27BB0;
struct Object_140B27BB0_1;
struct Object_140B27BB0
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
};
struct Object_140B27BB0_1
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
};


// 0x0000000140B27BB0
bool sub_0000000140B27BB0(Object_140B27BB0* pArg1, Object_140B27BB0_1* pArg2)
{
    return pArg1->n04 < pArg2->n04;
}
