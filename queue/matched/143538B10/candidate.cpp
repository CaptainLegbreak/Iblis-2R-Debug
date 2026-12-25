// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143538B10;
struct Object_143538B10_1;
struct Object_143538B10_1
{
    char _unk0x00[0x28];
};
struct Object_143538B10
{
    char _unk0x00[0x8];
    Object_143538B10_1* p08;                // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
};

int sub_0000000143538C40(void*, void*, int);   // 0x0000000143538C40
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143539490(void*, void*);   // 0x0000000143539490
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143538B10
void* sub_0000000143538B10(Object_143538B10* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    int nLocal2 = (int)((long long)sub_0000000143539490(&nLocal1, pArg2) & (unsigned long long)(unsigned int)(pArg1->n20 - 1));
    unsigned int nLocal3 = sub_0000000143538C40(pArg1, pArg2, nLocal2);
    return nLocal3 != -1 ? &pArg1->p08[(unsigned long long)nLocal3] : nullptr;
}
