// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404E3FF0;
struct Object_1404E3FF0
{
    unsigned char* p00;                     // 0x00
    unsigned char* p08;                     // 0x08
};

// 0x00000001404E3FF0
unsigned char sub_00000001404E3FF0(Object_1404E3FF0* pArg1, unsigned char nArg2)
{
    if (pArg1->p00 == pArg1->p08)
        return 0;
    *pArg1->p00 = nArg2;
    ++pArg1->p00;
    return 1;
}
