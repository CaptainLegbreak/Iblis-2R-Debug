// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CCEEB0;
struct UNIT;

void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int sub_0000000140CCEEB0(void*, void*, Object_140CCEEB0*, int, int*, int*);   // 0x0000000140CCEEB0
int sub_0000000140CD0200(void*, UNIT*, int, int, void*, int, int);   // 0x0000000140CD0200

// 0x0000000140CD0CB0
int Handle_CCMD_ATTACKSKILLIDSHIFT(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    int nLocal3;
    int nLocal2;
    int nLocal1 = sub_0000000140CCEEB0(pArg1, pArg2, (Object_140CCEEB0*)pArg3, nArg4, &nLocal2, &nLocal3);
    if (nLocal1)
    {
        return nLocal1;
    }
    void* pLocal4 = sub_00000001409D4A50(pArg2, 0, -1);
    if (!pLocal4)
    {
        return 1;
    }
    int nLocal5 = 1;
    int nLocal6 = 0;
    return sub_0000000140CD0200(pArg1, (UNIT*)pArg2, nLocal2, nLocal3, pLocal4, 0, 1);
}
