// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* bcStrCopy(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
bool sub_00000001437B0690(void*, void*);   // 0x00000001437B0690
int bcInternalResult(int);   // 0x00000001437C57A0
void sub_00000001437C5E50(void*, void*, int);   // 0x00000001437C5E50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437AFA40
void sub_00000001437AFA40(void* dst, void* len, int r)
{
    int nLocal1 = bcInternalResult(0);
    if (sub_00000001437B0690(&r, &nLocal1))
    {
        bcStrCopy(dst, len, (void*)"Success");
        return;
    }
    int nLocal2 = bcInternalResult(1);
    if (sub_00000001437B0690(&r, &nLocal2))
    {
        bcStrCopy(dst, len, (void*)"Result too large");
        return;
    }
    int nLocal3 = bcInternalResult(2);
    if (sub_00000001437B0690(&r, &nLocal3))
    {
        bcStrCopy(dst, len, (void*)"Invalid argument");
        return;
    }
    int nLocal4 = bcInternalResult(3);
    if (sub_00000001437B0690(&r, &nLocal4))
    {
        bcStrCopy(dst, len, (void*)"Operation not supported");
        return;
    }
    sub_00000001437C5E50(dst, len, r);
}
