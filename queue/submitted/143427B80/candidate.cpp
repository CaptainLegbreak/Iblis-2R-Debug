// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143427B80;
struct Object_143427B80
{
    int n00;                                // 0x00
    int _unk0x04;
};

int sub_0000000143428540(void*, void*, int, char);   // 0x0000000143428540

// 0x0000000143427B80
int sub_0000000143427B80(void* pArg1, int nArg2, int nArg3)
{
    Object_143427B80 tLocal1;
    tLocal1.n00 = nArg2;
    return sub_0000000143428540(pArg1, (void*)*(long long*)&tLocal1, nArg3, 0);
}
