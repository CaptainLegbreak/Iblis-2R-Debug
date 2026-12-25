// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14298CE10;
struct Object_14298CE10
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x44];
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    char _unk0x58[0x3];
    unsigned char n5B;                  // 0x5B
};


// 0x000000014298CE10
void sub_000000014298CE10(Object_14298CE10* pArg1)
{
    pArg1->n50 = 0;
    pArg1->n54 = pArg1->n04;
    pArg1->n4C = pArg1->n54;
    pArg1->n5B = 0;
}
