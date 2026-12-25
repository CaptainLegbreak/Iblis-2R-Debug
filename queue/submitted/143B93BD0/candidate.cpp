// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B93BD0;
struct Object_143B93BD0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    char _unk0x10[0x8];
    long long n18;                          // 0x18
    long long n20;                          // 0x20
    char _unk0x28[0xFD8];
};

int sub_0000000143BA6480(void*, void*, int, int, int);   // 0x0000000143BA6480

// 0x0000000143B93BD0
void* sub_0000000143B93BD0(void* pArg1, int nArg2, long long nArg3, int nArg4)
{
    Object_143B93BD0 tLocal1;
    tLocal1.n00 = nArg3;
    tLocal1.n08 = nArg3 + (long long)nArg4;
    if (sub_0000000143BA6480(&tLocal1, pArg1, nArg2, 0, 1))
        return (void*)(tLocal1.n18 - tLocal1.n20);
    else
        return (void*)0xFFFFFFFF;
}
