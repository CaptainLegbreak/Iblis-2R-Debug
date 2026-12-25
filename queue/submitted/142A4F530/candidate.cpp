// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A4F530;
struct Object_142A4F530
{
    unsigned char n00;                      // 0x00
};

bool sub_0000000141119F20(void*);   // 0x0000000141119F20
bool sub_000000014119CE00(void*, void*);   // 0x000000014119CE00
void sub_000000014126FCB0(void*, int);   // 0x000000014126FCB0
void* sub_0000000141384730(void*);   // 0x0000000141384730
void sub_0000000142A92690(void*, int);   // 0x0000000142A92690

// 0x0000000142A4F530
unsigned char sub_0000000142A4F530(void* pArg1, int nArg2, Object_142A4F530* pArg3)
{
    if (sub_000000014119CE00(&pArg3->n00, nullptr))
    {
        sub_0000000142A92690(pArg1, nArg2);
        sub_000000014126FCB0(pArg1, nArg2);
        return 1;
    }
    if (!sub_0000000141119F20(sub_0000000141384730(&pArg3->n00)))
    {
        sub_0000000142A92690(pArg1, nArg2);
        return 1;
    }
    return 0;
}
