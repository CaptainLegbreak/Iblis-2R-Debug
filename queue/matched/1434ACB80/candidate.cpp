// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434ACB80;
struct Object_1434ACB80
{
    char _unk0x00[0x40];
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_00000001434AADA0(void*, void*);   // 0x00000001434AADA0
char sub_00000001434ACB10(int);   // 0x00000001434ACB10
void* sub_00000001434ACC80(void*, void*, void*, void*, int);   // 0x00000001434ACC80

// 0x00000001434ACB80
void* sub_00000001434ACB80(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (!pArg1 || sub_00000001434ACB10(*(int*)pArg4))
        return nullptr;
    Object_1434ACB80 tLocal1;
    sub_0000000140C5D660(&tLocal1);
    sub_00000001434AADA0(pArg1, &tLocal1);
    void* pLocal2 = sub_00000001433D7BB0((void*)272);
    void* pLocal3 = pLocal2 ? sub_00000001434ACC80(pLocal2, pArg1, &tLocal1, pArg2, nArg3) : nullptr;
    sub_00000001433DA3A0(&tLocal1);
    return pLocal3;
}
