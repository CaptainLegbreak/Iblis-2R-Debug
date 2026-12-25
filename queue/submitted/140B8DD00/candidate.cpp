// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B8DD00;
struct Object_140B8DD00
{
    long long _unk0x00[1];
};

void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B8DD00
void sub_0000000140B8DD00(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = 0;
    for (; nLocal1 < 8; ++nLocal1)
    {
        *(Object_140B8DD00*)&((long long*)pArg2)[nLocal1] = *(Object_140B8DD00*)&((long long*)pArg2)[nLocal1 + 1];
    }
    void* pLocal2 = sub_0000000140B818B0(pArg1, nArg3 - 1, nArg4 - 1);
    ((long long*)pArg2)[2] = (long long)pLocal2;
    void* pLocal3 = sub_0000000140B818B0(pArg1, nArg3, nArg4 - 1);
    ((long long*)pArg2)[5] = (long long)pLocal3;
    void* pLocal4 = sub_0000000140B818B0(pArg1, nArg3 + 1, nArg4 - 1);
    ((long long*)pArg2)[8] = (long long)pLocal4;
}
