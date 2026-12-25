// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14352E510;
struct Object_14352E510_1;
struct Object_14352E510_1
{
    char _unk0x00[0x10];
};
struct Object_14352E510
{
    char _unk0x00[0x8];
    Object_14352E510_1* p08;                // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
};

int sub_000000014352F290(void*, void*, int);   // 0x000000014352F290
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143532600(void*, void*);   // 0x0000000143532600
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014352E510
void* sub_000000014352E510(Object_14352E510* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    int nLocal2 = (int)((long long)sub_0000000143532600(&nLocal1, pArg2) & (unsigned long long)(unsigned int)(pArg1->n20 - 1));
    unsigned int nLocal3 = sub_000000014352F290(pArg1, pArg2, nLocal2);
    return nLocal3 != -1 ? &pArg1->p08[(unsigned long long)nLocal3] : nullptr;
}
