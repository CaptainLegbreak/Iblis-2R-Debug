// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14316FE90;
struct Object_14316FE90
{
    int n00;                                // 0x00
    unsigned int n04;                       // 0x04
    long long n08;                          // 0x08
};

int bcAlignUp(int, int);   // 0x00000001410173A0

// 0x000000014316FE90
unsigned char sub_000000014316FE90(Object_14316FE90* pArg1, long long nArg2, int nArg3, unsigned int* pArg4, int nArg5)
{
    unsigned int nLocal1 = bcAlignUp(*pArg4 + nArg5, 16);
    if (nLocal1 <= nArg3)
    {
        pArg1->n04 = *pArg4;
        pArg1->n00 = nArg5;
        pArg1->n08 = nArg2 + (unsigned long long)pArg1->n04;
        *pArg4 = nLocal1;
        return 1;
    }
    else
        return 0;
}
