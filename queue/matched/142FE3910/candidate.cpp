// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FE3910;
struct Object_142FE3910_1;
struct Object_142FE3910
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x5];
    unsigned char n0D;                  // 0x0D
};
struct Object_142FE3910_1
{
    int n00;                            // 0x00
};


// 0x0000000142FE3910
bool sub_0000000142FE3910(Object_142FE3910_1* pArg1, Object_142FE3910* pArg2)
{
    return pArg2->n04 == pArg1->n00 && pArg2->n0D;
}
