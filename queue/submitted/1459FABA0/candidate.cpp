// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Words_1414490B0;
struct Words_1414490B0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int* p10;                               // 0x10
};

void sub_00000001459F46B0(void*);   // 0x00000001459F46B0

// 0x00000001459FABA0
void sub_00000001459FABA0(Words_1414490B0* pArg1, int nArg2)
{
    if (nArg2 <= 0)
        return;
    if (pArg1->n00 <= nArg2)
    {
        sub_00000001459F46B0(pArg1);
        return;
    }
    int* pLocal1 = pArg1->p10;
    int* pLocal2 = &pArg1->p10[nArg2];
    int nLocal3 = 0;
    for (; nLocal3 < pArg1->n00 - nArg2; ++nLocal3)
    {
        *pLocal1 = *pLocal2;
        ++pLocal1;
        ++pLocal2;
    }
    for (; nLocal3 < pArg1->n00; ++nLocal3)
    {
        *pLocal1 = 0;
        ++pLocal1;
    }
    pArg1->n00 -= nArg2;
}
