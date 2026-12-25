// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143475830;
struct Object_143475830
{
    char _unk0x00[0x40];
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void* sub_00000001433D8EC0(void*, char, void*, int);   // 0x00000001433D8EC0
void sub_00000001433D9110(void*);   // 0x00000001433D9110
void* sub_00000001433DA220(void*, void*);   // 0x00000001433DA220
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_00000001434692A0(void*, void*, void*);   // 0x00000001434692A0
char sub_0000000143474AB0(int);   // 0x0000000143474AB0

// 0x0000000143475830
void* sub_0000000143475830(void* pArg1, void* pArg2, int* pArg3)
{
    Object_143475830 tLocal1;
    sub_0000000140C5D660(&tLocal1);
    int nLocal2 = 0;
    void* pLocal3 = sub_00000001434692A0(pArg2, &nLocal2, pArg3);
    if (sub_0000000143474AB0(*pArg3))
        sub_00000001433D8EC0(&tLocal1, 1, pLocal3, nLocal2);
    else
        sub_00000001433D9110(&tLocal1);
    sub_00000001433DA220(pArg1, &tLocal1);
    sub_00000001433DA3A0(&tLocal1);
    return pArg1;
}
