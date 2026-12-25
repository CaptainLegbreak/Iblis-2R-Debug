// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140905330;
struct Object_140905330
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    unsigned int n10;                       // 0x10
};

void sub_0000000140904D90(void*, unsigned int);   // 0x0000000140904D90
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140905330
void sub_0000000140905330(Object_140905330* pArg1, unsigned int nArg2, int nArg3)
{
    nArg2 += pArg1->n00;
    if (nArg2 <= pArg1->n10)
        return;
    if (nArg3 != 0)
    {
        unsigned int nLocal1 = (unsigned int)(long long)(1.6f * (float)pArg1->n10);
        nArg2 = nArg2 > nLocal1 ? nArg2 : nLocal1;
    }
    sub_0000000140904D90(pArg1, nArg2);
}
