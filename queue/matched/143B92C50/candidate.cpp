// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B92C50;
struct Object_143B92C50
{
    char _unk0x00[0xB8];
    long long nB8;                          // 0xB8
    long long nC0;                          // 0xC0
    char _unk0xC8[0x18];
};

int sub_0000000143AE93C0(void*, int, int);   // 0x0000000143AE93C0
void sub_0000000143B94180(void*, void*);   // 0x0000000143B94180
void* sub_0000000143B997F0(void*, void*, void*, void*, int);   // 0x0000000143B997F0

// 0x0000000143B92C50
void* sub_0000000143B92C50(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    Object_143B92C50 tLocal1;
    sub_0000000143B94180(&tLocal1, pArg1);
    void* pLocal2 = sub_0000000143B997F0(&tLocal1, pArg2, pArg3, pArg4, nArg5);
    if (pLocal2)
        sub_0000000143AE93C0(pArg1, -(int)(tLocal1.nC0 - tLocal1.nB8), 1);
    return pLocal2;
}
