// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443CB310;
struct Object_1443CB310
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

// 0x00000001443CB310
int sub_00000001443CB310(Object_1443CB310* pArg1)
{
    return pArg1->n00 > -16384 && pArg1->n00 < 0x3FFF && pArg1->n02 > -16384 && pArg1->n02 < 0x3FFF ? 1 : 0;
}
