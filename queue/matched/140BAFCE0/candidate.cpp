// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149EA96A8;   // 0x0000000149EA96A8
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
int sub_0000000140BC0460(int);   // 0x0000000140BC0460
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BAFCE0
int sub_0000000140BAFCE0(void* pArg1, void* pArg2, void* pArg3)
{
    if (bcIsStrNullOrEmpty((char*)pArg3))
        g_0000000149EA96A8 = g_0000000149EA96A8 != 0 ? 0 : 1;
    else
    {
        int nLocal1 = sub_0000000140BC0460(3);
        int nLocal2 = sub_0000000140BC0460(0);
        int nLocal3 = sub_0000000143A6B4B0((char const*)pArg3);
        int nLocal4 = *(int*)sub_0000000140502C70(&nLocal3, &nLocal2, &nLocal1);
        g_0000000149EA96A8 = nLocal4;
    }
    return 1;
}
