// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439955E0;
struct Object_1439955E0_1;
struct Object_1439955E0_1
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xAF];
    int n168;                               // 0x168
};
struct Object_1439955E0
{
    char _unk0x00[0x8];
    Object_1439955E0_1* p08;                // 0x08
};

void* sub_0000000143857EA0(void*, void*);   // 0x0000000143857EA0
int sub_0000000143995580(void*, int);   // 0x0000000143995580

// 0x00000001439955E0
int sub_00000001439955E0(Object_1439955E0* pArg1, int nArg2)
{
    int nLocal1 = sub_0000000143995580(pArg1, nArg2);
    int nLocal2 = nLocal1 + pArg1->p08->n168 - 1;
    return *(int*)sub_0000000143857EA0(&nLocal2, &pArg1->p08->nB8);
}
