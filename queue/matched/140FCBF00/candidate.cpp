// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FCBF00;
struct Object_140FCBF00
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int* p08;                               // 0x08
    unsigned char* p10;                     // 0x10
};

// 0x0000000140FCBF00
void sub_0000000140FCBF00(Object_140FCBF00* pArg1, long long nArg2, long long nArg3, long long nArg4)
{
    *pArg1->p08 = 0;
    if ((unsigned long long)(long long)pArg1->n00 >= nArg2)
    {
        unsigned long long nLocal1 = nArg2 + (unsigned long long)(unsigned int)pArg1->p10[nArg3] * nArg4;
        if ((long long)pArg1->n00 >= nLocal1)
            *pArg1->p08 = (int)nLocal1;
    }
}
