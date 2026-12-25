// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F8DF0;
struct Object_1435F8DF0_1;
struct Object_1435F8DF0_1
{
    char _unk0x00[0x10];
};
struct Object_1435F8DF0
{
    char _unk0x00[0x8];
    Object_1435F8DF0_1* p08;                // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
};

int sub_00000001435F9660(void*, void*, int);   // 0x00000001435F9660
void* sub_00000001435FC5A0(void*, void*);   // 0x00000001435FC5A0

// 0x00000001435F8DF0
void* sub_00000001435F8DF0(Object_1435F8DF0* pArg1, void** pArg2)
{
    unsigned char nLocal1;
    int nLocal2 = (int)((long long)sub_00000001435FC5A0(&nLocal1, *pArg2) & (unsigned long long)(unsigned int)(pArg1->n20 - 1));
    unsigned int nLocal3 = sub_00000001435F9660(pArg1, pArg2, nLocal2);
    return nLocal3 != -1 ? &pArg1->p08[(unsigned long long)nLocal3] : nullptr;
}
