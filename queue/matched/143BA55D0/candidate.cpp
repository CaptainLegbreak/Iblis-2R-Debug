// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BA55D0;
struct Object_143BA55D0
{
    unsigned char* p00;                     // 0x00
    unsigned char* p08;                     // 0x08
};

// 0x0000000143BA55D0
unsigned char sub_0000000143BA55D0(Object_143BA55D0* pArg1)
{
    if (pArg1->p00 >= pArg1->p08)
        return 0;
    unsigned char nLocal1 = *pArg1->p00;
    ++pArg1->p00;
    return nLocal1;
}
