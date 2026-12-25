// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145354B40;
struct Object_145354B40
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
};

int sub_00000001453548D0(void*, void*, void*);   // 0x00000001453548D0

// 0x0000000145354B40
int sub_0000000145354B40(void* pArg1, Object_145354B40* pArg2, int nArg3)
{
    int nLocal1 = 0;
    int nLocal2 = nArg3;
    int nLocal3 = 0;
    int nLocal4 = 0;
    if (nArg3 == 0)
        return -1;
    if (!sub_00000001453548D0(pArg1, pArg2[0].p00, &nLocal3))
        return 0;
    ++nLocal1;
    --nLocal2;
    if (!sub_00000001453548D0(pArg1, pArg2[nLocal2].p00, &nLocal4))
        return nLocal2;
    while (nLocal1 < nLocal2)
    {
        int nLocal5 = (nLocal1 + nLocal2) / 2;
        int nLocal6 = nLocal3 < nLocal4 ? nLocal3 : nLocal4;
        int nLocal7 = sub_00000001453548D0(pArg1, pArg2[nLocal5].p00, &nLocal6);
        if (nLocal7 < 0)
        {
            nLocal2 = nLocal5;
            nLocal4 = nLocal6;
        }
        else if (nLocal7 == 0)
            return nLocal5;
        else
        {
            nLocal1 = nLocal5 + 1;
            nLocal3 = nLocal6;
        }
    }
    return -1;
}
