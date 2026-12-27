// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143288430;
struct Object_143288430
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    int n0C;                                // 0x0C
};

void sub_00000001432887F0(void*, int, void*);   // 0x00000001432887F0
// iblis: differs the types here are placeholders, and the code is the same
namespace pmBitmapAllocator {
int Test(unsigned char**, int);   // 0x0000000143288880
}

// 0x0000000143288430
int sub_0000000143288430(Object_143288430* pArg1, int nArg2, void* pArg3)
{
    int nLocal1 = 0;
    while (nLocal1 + nArg2 < pArg1->n08)
    {
        int nLocal2 = 0;
        for (unsigned int nLocal3 = 0; nLocal3 < nArg2 && !pmBitmapAllocator::Test((unsigned char**)pArg1, nLocal1 + nLocal3); ++nLocal3)
        {
            ++nLocal2;
        }
        if (nLocal2 == nArg2)
        {
            for (unsigned int nLocal4 = 0; nLocal4 < nArg2; ++nLocal4)
            {
                sub_00000001432887F0(pArg1, nLocal1 + nLocal4, pArg3);
            }
            ++pArg1->n0C;
            return nLocal1;
        }
        else
            nLocal1 = nLocal1 + nLocal2 + 1;
    }
    return -1;
}
