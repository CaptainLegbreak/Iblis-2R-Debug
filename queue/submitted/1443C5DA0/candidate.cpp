// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C5DA0;
struct Object_1443C5DA0
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
};

int sub_00000001443C5D10(int, int, int, void*);   // 0x00000001443C5D10

// 0x00000001443C5DA0
void sub_00000001443C5DA0(Object_1443C5DA0* pArg1, long long nArg2, int nArg3, int nArg4, int nArg5, void* pArg6, int nArg7, int nArg8)
{
    int nLocal1 = nArg5 << 3 >> nArg7;
    int nLocal2 = nArg4 << 3 >> nArg8;
    pArg1->n00 = nArg2 + (long long)sub_00000001443C5D10(nLocal1, nLocal2, nArg3, pArg6);
    pArg1->n08 = nArg3;
}
