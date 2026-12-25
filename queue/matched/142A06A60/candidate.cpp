// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A06A60;
struct Object_142A06A60
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
};

void sub_000000014295D940(void*);   // 0x000000014295D940
void* sub_0000000142A0C580(void*, int);   // 0x0000000142A0C580

// 0x0000000142A06A60
void sub_0000000142A06A60(int* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < *pArg1; ++nLocal1)
    {
        int* pLocal2 = pArg1;
        Object_142A06A60* pLocal3 = (Object_142A06A60*)sub_0000000142A0C580(pLocal2, nLocal1);
        if (!pLocal3->n08 && pLocal3->n09)
            sub_000000014295D940(pLocal3->p00);
        pLocal3->n09 = pLocal3->n08;
    }
}
