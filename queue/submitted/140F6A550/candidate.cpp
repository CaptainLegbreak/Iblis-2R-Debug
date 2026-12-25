// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F6A550;
struct Object_140F6A550
{
    int* p00;                               // 0x00
    int* p08;                               // 0x08
};

// 0x0000000140F6A550
unsigned char sub_0000000140F6A550(Object_140F6A550* pArg1, int nArg2)
{
    if (pArg1->p00 == pArg1->p08)
        return 0;
    *pArg1->p00 = nArg2;
    ++pArg1->p00;
    return 1;
}
