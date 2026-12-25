// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143254B50;
struct Object_143254B50
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned char* p08;                     // 0x08
};

void sub_0000000143254A10(void*, unsigned int);   // 0x0000000143254A10

// 0x0000000143254B50
void sub_0000000143254B50(void* pArg1, Object_143254B50* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    unsigned char* pLocal3 = pArg2->p08;
    unsigned int nLocal4 = pArg2->n00;
    for (unsigned int nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
    {
        if (nLocal1 == 0)
        {
            nLocal2 = *pLocal3;
            ++pLocal3;
            nLocal1 = 128;
        }
        if (nLocal2 & nLocal1)
            sub_0000000143254A10(pArg1, nLocal5);
        nLocal1 >>= 1;
    }
}
