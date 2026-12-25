// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143926A70;
struct Object_143926A70
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};

void sub_00000001438628B0(void*, unsigned char);   // 0x00000001438628B0
void sub_0000000143926370(void*, int);   // 0x0000000143926370

// 0x0000000143926A70
void sub_0000000143926A70(Object_143926A70* pArg1, void* pArg2, int nArg3)
{
    sub_0000000143926370(pArg2, pArg1->n08);
    sub_0000000143926370(pArg2, pArg1->n0C);
    unsigned char nLocal1 = (unsigned char)(pArg1->n10 | pArg1->n14 << 4);
    sub_00000001438628B0(pArg2, nLocal1);
}
