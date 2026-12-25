// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419F2BE0;
struct Object_1419F2BE0_1;
struct Object_1419F2BE0_1
{
    char _unk0x00[0x20];
    long long n20;                          // 0x20
};
struct Object_1419F2BE0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001419F29D0(void*, void*, void*);   // 0x00000001419F29D0
void* sub_00000001419F2AF0(void*, void*, void*, void*);   // 0x00000001419F2AF0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419F2BE0
void* sub_00000001419F2BE0(Object_1419F2BE0_1* pArg1, void* pArg2)
{
    Object_1419F2BE0 tLocal1;
    sub_00000001419F29D0(pArg1, &tLocal1, pArg2);
    long long nLocal2 = pArg1->n20;
    void* pLocal3 = tLocal1.p08;
    void* pLocal4 = tLocal1.p00;
    void* pLocal5;
    sub_00000001419F2AF0(pArg1, &pLocal5, pLocal4, pLocal3);
    return (void*)(nLocal2 - pArg1->n20);
}
