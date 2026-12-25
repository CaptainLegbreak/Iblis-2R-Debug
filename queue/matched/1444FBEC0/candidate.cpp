// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444FBEC0;
struct Object_1444FBEC0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};


// 0x00000001444FBEC0
void sub_00000001444FBEC0(int nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    int nLocal1 = nArg1 - 1;
    int nLocal2 = 0;
    do
    {
        ((int*)((void**)pArg4 + nLocal2))[1] = 0;
        ((int*)((void**)pArg4 + nLocal2))[0] = 0;
        ++nLocal2;
    } while (nLocal2 < nLocal1);
    nLocal2 = 0;
    do
    {
        int nLocal3 = ((Object_1444FBEC0*)pArg2)[nLocal2].n04;
        int nLocal4 = ((Object_1444FBEC0*)pArg2)[nLocal2].n00;
        int nLocal5 = ((int*)pArg5)[nLocal2];
        char nLocal6 = 0;
        do
        {
            --nLocal3;
            int nLocal7 = nLocal4 >> nLocal3 & 1;
            int nLocal8 = nLocal6 >> 1;
            ((int*)((void**)pArg4 + nLocal8))[nLocal7] += nLocal5;
            nLocal6 = (char)((unsigned char*)pArg3)[nLocal6 + nLocal7];
        } while (nLocal6 > 0);
        ++nLocal2;
    } while (nLocal2 < nArg1);
}
