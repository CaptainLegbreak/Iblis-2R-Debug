// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ADF770;
struct Object_142ADF770
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40

// 0x0000000142ADF770
void* sub_0000000142ADF770(Object_142ADF770* pArg1, void* pArg2)
{
    if (pArg1->n08)
    {
        sub_000000014033DA40(pArg2, (void*)"Min %s,", pArg1->p00);
        sub_000000014033DA40(pArg2, (void*)"Max %s,", pArg1->p00);
        sub_000000014033DA40(pArg2, (void*)"Avg %s,", pArg1->p00);
        return sub_000000014033DA40(pArg2, (void*)"Worst %s Frame #,", pArg1->p00);
    }
    return sub_000000014033DA40(pArg2, (void*)"%s,", pArg1->p00);
}
