// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CCEEB0;

int sub_0000000140CCEEB0(void*, void*, Object_140CCEEB0*, int, int*, int*);   // 0x0000000140CCEEB0
int sub_0000000140CD0310(void*, void*, int, int, int, unsigned char);   // 0x0000000140CD0310

// 0x0000000140CD0A30
int Handle_CCMD_RSTARTSKILLIDSHIFT(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    int nLocal3;
    int nLocal2;
    int nLocal1 = sub_0000000140CCEEB0(pArg1, pArg2, (Object_140CCEEB0*)pArg3, nArg4, &nLocal2, &nLocal3);
    if (nLocal1)
    {
        return nLocal1;
    }
    int nLocal4 = 0;
    int nLocal5 = 1;
    return sub_0000000140CD0310(pArg1, pArg2, nLocal2, nLocal3, 0, 1);
}
