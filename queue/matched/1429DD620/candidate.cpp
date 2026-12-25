// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DD620;
struct Object_1429DD620
{
    unsigned char* p00;                     // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x00000001429DD620
unsigned char sub_00000001429DD620(Object_1429DD620* pArg1)
{
    if (pArg1->n08 >= pArg1->n0C)
        return 0;
    unsigned char nLocal1 = pArg1->p00[pArg1->n08];
    ++pArg1->n08;
    return nLocal1;
}
