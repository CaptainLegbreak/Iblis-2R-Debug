// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068DCA0;
struct Object_14068DCA0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void sub_000000014068F480(void*, void*, int);   // 0x000000014068F480

// 0x000000014068DCA0
bool sub_000000014068DCA0(Object_14068DCA0* pArg1, int nArg2)
{
    bool bLocal1 = true;
    if (nArg2 >= 32 && nArg2 <= 125)
        sub_000000014068F480(pArg1, &pArg1->n28, nArg2);
    else
        bLocal1 = false;
    return bLocal1;
}
