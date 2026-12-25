// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14362BC20;
struct Object_14362BC20_1;
struct Object_14362BC20_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_14362BC20
{
    Object_14362BC20_1* p00;                // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
};

int sub_0000000143617000(void*, void*, unsigned char, unsigned char, void*, int, void*, void*);   // 0x0000000143617000
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001436187D0(void*, void*, unsigned char, unsigned char, void*, int, void*, void*);   // 0x00000001436187D0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014362BC20
int sub_000000014362BC20(Object_14362BC20* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4, void* pArg5, int nArg6, void* pArg7, void* pArg8)
{
    int nLocal1;
    if (pArg1->n168)
    {
        void* pLocal2 = &pArg1->p00->n58;
        nLocal1 = sub_00000001436187D0(pLocal2, pArg2, nArg3, nArg4, pArg5, nArg6, pArg7, pArg8);
    }
    else
    {
        void* pLocal3 = &pArg1->p00->n58;
        nLocal1 = sub_0000000143617000(pLocal3, pArg2, nArg3, nArg4, pArg5, nArg6, pArg7, pArg8);
    }
    return nLocal1;
}
