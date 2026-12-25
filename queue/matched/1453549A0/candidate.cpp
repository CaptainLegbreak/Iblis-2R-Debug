// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453549A0;
struct Object_1453549A0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
};

int sub_00000001453548D0(void*, void*, void*);   // 0x00000001453548D0

// 0x00000001453549A0
int sub_00000001453549A0(void* pArg1, long long nArg2, Object_1453549A0* pArg3, int nArg4)
{
    int nLocal1 = 0;
    int nLocal2 = nArg4;
    int nLocal3 = 0;
    int nLocal4 = 0;
    if (nArg4 == 0)
        return -1;
    if (!sub_00000001453548D0(pArg1, (void*)(nArg2 + (unsigned long long)pArg3[0].n00), &nLocal3))
        return 0;
    ++nLocal1;
    --nLocal2;
    if (!sub_00000001453548D0(pArg1, (void*)(nArg2 + (unsigned long long)pArg3[nLocal2].n00), &nLocal4))
        return nLocal2;
    while (nLocal1 < nLocal2)
    {
        int nLocal5 = (nLocal1 + nLocal2) / 2;
        int nLocal6 = nLocal3 < nLocal4 ? nLocal3 : nLocal4;
        int nLocal7 = sub_00000001453548D0(pArg1, (void*)(nArg2 + (unsigned long long)pArg3[nLocal5].n00), &nLocal6);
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
