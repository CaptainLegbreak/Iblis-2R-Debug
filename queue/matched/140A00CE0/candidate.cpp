// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A00CE0;
struct Object_140A00CE0_1;
struct Object_140A00CE0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A00CE0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[1];
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
int sub_0000000140A36AA0(void*, void*, void*, int);   // 0x0000000140A36AA0

// 0x0000000140A00CE0
int sub_0000000140A00CE0(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, int nArg8)
{
    int nLocal1 = nArg1;
    int nLocal2 = nArg2;
    int nLocal3 = nArg4;
    int nLocal4 = nArg5;
    int nLocal5 = nArg3 < 3 ? nArg3 : 2;
    int nLocal6 = nArg6 < 3 ? nArg6 : 2;
    int nLocal7 = sub_000000014041DF40(nLocal3 - nLocal1);
    int nLocal8 = sub_000000014041DF40(nLocal4 - nLocal2);
    if (nLocal7 + nLocal8 < nLocal5 + nLocal6)
        return 0;
    if (nLocal5 != 0 || nLocal6 != 0)
    {
        if (nLocal7 >= nLocal8)
        {
            if (nLocal3 > nLocal1)
            {
                nLocal1 += nLocal5;
                nLocal3 -= nLocal6;
            }
            else
            {
                nLocal1 -= nLocal5;
                nLocal3 += nLocal6;
            }
        }
        if (nLocal8 >= nLocal7)
        {
            if (nLocal4 > nLocal2)
            {
                nLocal2 += nLocal5;
                nLocal4 -= nLocal6;
            }
            else
            {
                nLocal2 -= nLocal5;
                nLocal4 += nLocal6;
            }
        }
    }
    Object_140A00CE0 tLocal9;
    tLocal9.n00 = nLocal1;
    tLocal9.n04 = nLocal2;
    Object_140A00CE0_1 tLocal10;
    tLocal10.n00 = nLocal3;
    tLocal10.n04 = nLocal4;
    return sub_0000000140A36AA0(pArg7, &tLocal9, &tLocal10, nArg8);
}
