// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436B4600;
struct Object_1436B4600_1;
struct Object_1436B4600
{
    char _unk0x00[0x574];
    int n574;                           // 0x574
    char _unk0x578[0xBD0];
    int n1148;                          // 0x1148
};
struct Object_1436B4600_1
{
    char _unk0x00[0x1B8];
    int n1B8;                           // 0x1B8
};


// 0x00000001436B4600
bool sub_00000001436B4600(Object_1436B4600* pArg1, Object_1436B4600_1* pArg2)
{
    if (pArg1->n1148 == 10 || pArg2->n1B8 == 10)
    {
        return false;
    }
    if (pArg1->n574 == 1 && pArg2->n1B8 <= 10)
    {
        return false;
    }
    return !(pArg1->n574 && pArg1->n574 < 2 ? 0 : 1) ? 0 : 1;
}
