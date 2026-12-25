// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CCEC0;
struct Object_1444CCEC0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

void* sub_00000001444CD050(void*, void*);   // 0x00000001444CD050

// 0x00000001444CCEC0
void* sub_00000001444CCEC0(Object_1444CCEC0* pArg1, int nArg2)
{
    void* pLocal1 = nullptr;
    if (pArg1 && pArg1->n04 != 0 && (nArg2 != 0 || pArg1->n04 == pArg1->n00 - 1))
    {
        pLocal1 = sub_00000001444CD050(pArg1, &pArg1->n08);
        --pArg1->n04;
    }
    return pLocal1;
}
