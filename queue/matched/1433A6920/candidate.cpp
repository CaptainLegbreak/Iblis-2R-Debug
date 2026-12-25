// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A6920;
struct Object_1433A6920_1;
struct Object_1433A6920_1
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};
struct Object_1433A6920
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    char _unk0x40[0xF0];
    unsigned char n130;                     // 0x130
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10
void sub_0000000143370A20(void*, unsigned int, unsigned int, int, int, void*);   // 0x0000000143370A20

// 0x00000001433A6920
void sub_00000001433A6920(Object_1433A6920* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, Object_1433A6920_1** pArg6)
{
    sub_0000000143370A20(&pArg1->n130, nArg2, nArg3, nArg4, nArg5, pArg6);
    for (unsigned int nLocal1 = 0; nLocal1 < nArg5; ++nLocal1)
    {
        sub_0000000143365E10(pArg1->p38, pArg6[(unsigned long long)nLocal1]->p50);
    }
}
