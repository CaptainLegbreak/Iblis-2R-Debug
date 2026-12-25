// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436DD790)(void*);
struct Object_1436DD790;
struct Object_1436DD790
{
    char _unk0x00[0x68];
    long long n68;                          // 0x68
    void* p70;                              // 0x70
};

extern Fn_1436DD790 gpfn_00000001418A86E8;   // 0x0000000149ADA078
int sub_00000001436C7600(void const*, unsigned long long, char*, unsigned long long, unsigned long long*);   // 0x00000001436C7600

// 0x00000001436DD790
int sub_00000001436DD790(void* pArg1, Object_1436DD790* pArg2, void** pArg3, void** pArg4)
{
    int nLocal1 = sub_00000001436C7600((void const*)pArg1, pArg2->n68, (char*)pArg2->p70, (unsigned long long)pArg3, (unsigned long long*)pArg4);
    if (nLocal1 != 0)
        return nLocal1;
    if (!*pArg3 || !*pArg4)
    {
        gpfn_00000001418A86E8(*pArg3);
        return 9;
    }
    return 0;
}
