// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14347C840;
struct Object_14347C840
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    int nB0;                                // 0xB0
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_0000000143433A30(void*, int);   // 0x0000000143433A30
char sub_000000014347C900(void*, void*);   // 0x000000014347C900

// 0x000000014347C840
void* sub_000000014347C840(Object_14347C840* pArg1, void* pArg2)
{
    if (sub_000000014347C900(pArg1, pArg2) && pArg1->nB0 < sub_00000001433FEE50(&pArg1->n88))
    {
        void* pLocal1 = &pArg1->n88;
        int nLocal2 = pArg1->nB0;
        ++pArg1->nB0;
        return sub_0000000143433A30(pLocal1, nLocal2);
    }
    return nullptr;
}
