// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435692B0;
struct Object_1435692B0_1;
struct Object_1435692B0_2;
struct Object_1435692B0_3;
struct Object_1435692B0_4;
struct Object_1435692B0
{
    int n00;                            // 0x00
};
struct Object_1435692B0_1
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    unsigned char n1D;                  // 0x1D
    unsigned char n1E;                  // 0x1E
    char _unk0x1F[0x5];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3B];
    int n60;                            // 0x60
    char _unk0x64[0x4];
    void* p68;                          // 0x68
};
struct Object_1435692B0_2
{
    unsigned int n00;                   // 0x00
};
struct Object_1435692B0_3
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_1435692B0_4
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
bool sub_0000000143569D10(void*, void*, int, void*, void*);   // 0x0000000143569D10
extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x00000001435692B0
unsigned char sub_00000001435692B0(Object_1435692B0_1* pArg1, void* pArg2, int nArg3, void* pArg4, Object_1435692B0* pArg5)
{
    pArg5->n00 = 0;
    int nLocal1 = pArg1->n18 - pArg1->n60;
    unsigned int nLocal2 = ((Object_1435692B0_2*)sub_0000000140344000(&pArg1->n24, &nLocal1))->n00;
    Object_1435692B0_3* pLocal3 = (Object_1435692B0_3*)pArg1->p68;
    void* pLocal4 = &((char*)pLocal3)[nLocal2];
    void* pLocal5 = 0;
    int nLocal6 = pArg1->n1D + pArg1->n1E + 10;
    while (pLocal3 < pLocal4)
    {
        int nLocal7 = pLocal3->n00;
        if (!nLocal7)
        {
            break;
        }
        int nLocal9 = memcmp(&((Object_1435692B0_4*)pArg4)->n00, &pLocal3->n01, (unsigned long long)(unsigned int)pArg1->n1C);
        if (!nLocal9)
        {
            pLocal5 = pLocal3;
            break;
        }
        else
        {
            if (nLocal9 < 0)
            {
                break;
            }
        }
        unsigned int nLocal10 = pArg1->n1C + nLocal7 * nLocal6 + 6;
        pLocal3 = (Object_1435692B0_3*)(&((char*)pLocal3)[nLocal10]);
    }
    if (pLocal5)
    {
        unsigned char nLocal11 = (unsigned char)sub_0000000143569D10(pArg1, pArg2, nArg3, pLocal5, pArg5);
        return (unsigned char)nLocal11;
    }
    pArg5->n00 = 0;
    return 0;
}
