// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
void sub_00000001433DE0D0(void*, void*, void*);   // 0x00000001433DE0D0
void* sub_0000000143407A50(void*, int, void*, void*, int, unsigned int, void*, void*);   // 0x0000000143407A50

// 0x00000001433DA980
int sub_00000001433DA980(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5)
{
    sub_00000001433DE0D0(pArg1, &nArg2, &nArg3);
    int nLocal1 = 0;
    int nLocal2 = nArg3;
    long long nLocal3 = nArg2;
    void* pLocal4 = &((short*)sub_00000001433DDCB0(pArg1))[nLocal3];
    int nLocal5;
    sub_0000000143407A50(pArg4, nArg5, &nLocal5, pLocal4, nLocal2, 0xFFFD, nullptr, &nLocal1);
    return nLocal5;
}
