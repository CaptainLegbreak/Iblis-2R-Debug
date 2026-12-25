// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436BA240;
struct Object_1436BA240
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x1E4];
    long long a1F0[1];
};


// 0x00000001436BA240
int sub_00000001436BA240(Object_1436BA240* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = 0;
    ((long long*)pArg2)[0] = pArg1->a1F0[nArg3];
    switch (pArg1->n08)
    {
    case 4:
    case 8:
    case 10:
    case 15:
    case 16:
    {
        nLocal1 = 1;
        break;
    }
    default:
    {
        nLocal1 = 0x10000;
    }
    }
    return nLocal1;
}
