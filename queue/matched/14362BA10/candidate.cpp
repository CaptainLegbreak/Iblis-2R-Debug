// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143618400_1;
struct Object_14362BA10;
struct Object_14362BA10_1;
struct Object_14362BA10_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_14362BA10
{
    Object_14362BA10_1* p00;                // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
};

int sub_0000000143617570(void*, void*, void*, int, void*);   // 0x0000000143617570
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143618400(Object_143618400_1*, void*, void*, int, int*);   // 0x0000000143618400

// 0x000000014362BA10
int sub_000000014362BA10(Object_14362BA10* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    int nLocal1;
    if (pArg1->n168)
    {
        Object_143618400_1* pLocal2 = (Object_143618400_1*)(&pArg1->p00->n58);
        nLocal1 = sub_0000000143618400(pLocal2, pArg2, pArg3, nArg4, (int*)pArg5);
    }
    else
    {
        void* pLocal3 = &pArg1->p00->n58;
        nLocal1 = sub_0000000143617570(pLocal3, pArg2, pArg3, nArg4, pArg5);
    }
    return nLocal1;
}
