// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449EC740;
struct Object_1449EC740
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};

// 0x00000001449EC740
bool sub_00000001449EC740(Object_1449EC740* pArg1)
{
    return !pArg1->n00 || !pArg1->n01 || !pArg1->n02;
}
