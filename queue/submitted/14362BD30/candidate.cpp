// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14362BD30;
struct Object_14362BD30_1;
struct Object_14362BD30_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_14362BD30
{
    Object_14362BD30_1* p00;                // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
};

int sub_0000000143617150(void*, void*, int, unsigned char);   // 0x0000000143617150
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143618200(void*, void*, int, unsigned char);   // 0x0000000143618200
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014362BD30
int sub_000000014362BD30(Object_14362BD30* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    int nLocal1;
    if (pArg1->n168)
    {
        void* pLocal2 = &pArg1->p00->n58;
        nLocal1 = sub_0000000143618200(pLocal2, pArg2, nArg3, nArg4);
    }
    else
    {
        void* pLocal3 = &pArg1->p00->n58;
        nLocal1 = sub_0000000143617150(pLocal3, pArg2, nArg3, nArg4);
    }
    return nLocal1;
}
