// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419FDDC0;
struct Object_1419FDDC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    float f04;                          // 0x04
    float f08;                          // 0x08
};

int sub_000000014370A5E0(unsigned char, float, float);   // 0x000000014370A5E0

// 0x00000001419FDDC0
bool sub_00000001419FDDC0(Object_1419FDDC0* pArg1, unsigned char nArg2)
{
    sub_000000014370A5E0(pArg1->n00, 0.0f, 0.0f);
    sub_000000014370A5E0(pArg1->n00, pArg1->f04, pArg1->f08);
    return true;
}
