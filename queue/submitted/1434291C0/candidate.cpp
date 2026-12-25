// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434291C0;
struct Object_1434291C0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    void** p18;                             // 0x18
};

char sub_00000001433FE630(void*, int, void*);   // 0x00000001433FE630

// 0x00000001434291C0
void sub_00000001434291C0(Object_1434291C0* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (nArg3 >= 0 && nArg3 <= pArg1->n08 && sub_00000001433FE630(pArg1, pArg1->n08 + 1, pArg4))
    {
        for (int nLocal1 = pArg1->n08; nLocal1 > nArg3; --nLocal1)
        {
            pArg1->p18[nLocal1] = pArg1->p18[nLocal1 - 1];
        }
        pArg1->p18[nArg3] = pArg2;
        ++pArg1->n08;
    }
}
