// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433543E0;
struct Object_1433543E0
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    char _unk0x48[0x38];
    unsigned int n80;                       // 0x80
    char _unk0x84[0x4C];
    unsigned char nD0;                      // 0xD0
};

int sub_0000000143288430(void*, int, void*);   // 0x0000000143288430
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001433543E0
unsigned char sub_00000001433543E0(Object_1433543E0* pArg1, long long* pArg2, long long* pArg3, void* pArg4)
{
    unsigned int nLocal1 = sub_0000000143288430(&pArg1->nD0, (int)pArg4, pArg1->p40);
    if (nLocal1 == -1)
        return 0;
    *pArg2 = (unsigned long long)nLocal1 * (unsigned long long)pArg1->n80;
    *pArg3 = *pArg2;
    return 1;
}
