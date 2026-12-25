// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FA5F90;
struct Object_143FA5F90
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};

// 0x0000000143FA5F90
bool sub_0000000143FA5F90(Object_143FA5F90* pArg1)
{
    return pArg1->n00 || pArg1->n01 || pArg1->n02;
}
