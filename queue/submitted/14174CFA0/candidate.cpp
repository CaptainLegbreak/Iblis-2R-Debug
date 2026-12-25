// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14174CFA0;
struct Object_14174CFA0_1;
struct Object_14174CFA0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_14174CFA0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141122FD0(void*);   // 0x0000000141122FD0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001417986F0(void*, void*);   // 0x00000001417986F0

// 0x000000014174CFA0
void* sub_000000014174CFA0(Object_14174CFA0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_14174CFA0_1 tLocal2;
    tLocal2.n00 = 0;
    tLocal2.n04 = -1;
    tLocal2.n08 = -1;
    sub_00000001417986F0(pLocal1, &tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_0000000141122FD0(&pArg1->n48);
}
