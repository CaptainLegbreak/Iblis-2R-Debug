// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A69D0;
struct Object_1434A69D0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    void* p50;                          // 0x50
};

unsigned short sub_00000001434A8220(int*, int, void*);   // 0x00000001434A8220

// 0x00000001434A69D0
int sub_00000001434A69D0(Object_1434A69D0* pArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = 0;
    int nLocal2 = nArg2;
    do
    {
        void* pLocal3 = (void**)pArg1->p50 + nLocal2;
        ++nLocal2;
        unsigned short nLocal4 = sub_00000001434A8220((int*)pLocal3, nArg4, &pArg1->n10);
        void* pLocal5;
        while (nLocal2 < nArg3 && nLocal4 == sub_00000001434A8220((int*)(pLocal5 = (void**)pArg1->p50 + nLocal2), nArg4, &pArg1->n10))
        {
            ++nLocal2;
        }
        ++nLocal1;
    } while (nLocal2 < nArg3);
    return nLocal1;
}
