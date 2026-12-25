// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
bool sub_00000001437B0690(void*, void*);   // 0x00000001437B0690
int bcInternalResult(int);   // 0x00000001437C57A0
void sub_00000001437C5E50(void*, void*, int);   // 0x00000001437C5E50

// 0x00000001437AFA40
void sub_00000001437AFA40(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = bcInternalResult(0);
    if (sub_00000001437B0690(&nArg3, &nLocal1))
    {
        sub_0000000143776A30(pArg1, pArg2, (void*)"Success");
        return;
    }
    int nLocal2 = bcInternalResult(1);
    if (sub_00000001437B0690(&nArg3, &nLocal2))
    {
        sub_0000000143776A30(pArg1, pArg2, (void*)"Result too large");
        return;
    }
    int nLocal3 = bcInternalResult(2);
    if (sub_00000001437B0690(&nArg3, &nLocal3))
    {
        sub_0000000143776A30(pArg1, pArg2, (void*)"Invalid argument");
        return;
    }
    int nLocal4 = bcInternalResult(3);
    if (sub_00000001437B0690(&nArg3, &nLocal4))
    {
        sub_0000000143776A30(pArg1, pArg2, (void*)"Operation not supported");
        return;
    }
    sub_00000001437C5E50(pArg1, pArg2, nArg3);
}
