// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B1950;
struct Object_1434B1950
{
    char _unk0x00[0x22000];
    int* p22000;                            // 0x22000
};

int sub_00000001434B04D0(void*, unsigned int, void*);   // 0x00000001434B04D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434B1950
int sub_00000001434B1950(Object_1434B1950* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = pArg1->p22000[0];
    int nLocal2 = nArg2 + 0x400;
    while (nArg2 < nLocal2)
    {
        char cLocal3;
        int nLocal4 = sub_00000001434B04D0(pArg1, nArg2, &cLocal3);
        if (cLocal3)
            nArg2 += 32;
        else if (nLocal4 != nLocal1)
            return nArg3;
        else
            ++nArg2;
    }
    return 0;
}
