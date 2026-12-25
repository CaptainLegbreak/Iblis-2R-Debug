// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143463370;
struct Object_143463370_1;
struct Object_143463370_1
{
    char _unk0x00[0x30];
    int* p30;                               // 0x30
};
struct Object_143463370
{
    char _unk0x00[0x168];
    Object_143463370_1* p168;               // 0x168
    int n170;                               // 0x170
};

char sub_0000000143460CB0(int);   // 0x0000000143460CB0
int sub_0000000143466E80(void*);   // 0x0000000143466E80

// 0x0000000143463370
int sub_0000000143463370(Object_143463370* pArg1, int* pArg2, int nArg3, int* pArg4)
{
    if (sub_0000000143460CB0(*pArg4))
        return 0;
    Object_143463370* pLocal1 = pArg1;
    sub_0000000143466E80(pLocal1);
    int nLocal2 = pArg1->p168->p30[pArg1->n170];
    int nLocal3 = nLocal2;
    if (nLocal2 > nArg3)
    {
        *pArg4 = 15;
        nLocal3 = nArg3;
    }
    for (int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        pArg2[nLocal4] = pArg1->p168->p30[pArg1->n170 + nLocal4 + 1];
    }
    return nLocal2;
}
