// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct DeflateState_140B5EFB0;
struct Object_1437F3900;
struct Object_1437F2BE0;
struct Object_1437F2BE0_1;
struct Object_1437F2BE0_2;
struct Object_1437F2BE0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0xC];
    void* p28;                          // 0x28
};
struct Object_1437F2BE0_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    void* p08;                          // 0x08
};
struct Object_1437F2BE0_2
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
    char _unk0x70[0x4];
    int n74;                            // 0x74
    char _unk0x78[0x2C];
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
    char _unk0xBC[0x164C];
    int n1708;                          // 0x1708
    char _unk0x170C[0xC];
    int n1718;                          // 0x1718
};

int sub_00000001437F0DF0(void*, int);   // 0x00000001437F0DF0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001437F3900(Object_1437F3900*);   // 0x00000001437F3900
void sub_00000001437F8EA0(DeflateState_140B5EFB0*);   // 0x00000001437F8EA0
extern "C" void* memset(void*, int, unsigned long long);

extern Object_1437F2BE0_1 g_000000014827A860[];   // 0x000000014827A860
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437F2BE0
int sub_00000001437F2BE0(Object_1437F2BE0* pArg1, int nArg2, int nArg3)
{
    if (sub_00000001437F3900((Object_1437F3900*)pArg1))
    {
        return -2;
    }
    Object_1437F2BE0_2* pLocal2 = (Object_1437F2BE0_2*)pArg1->p28;
    if (nArg2 == -1)
    {
        nArg2 = 6;
    }
    if (nArg2 < 0 || nArg2 > 9 || nArg3 < 0 || nArg3 > 4)
    {
        return -2;
    }
    void* pLocal3 = g_000000014827A860[pLocal2->nAC].p08;
    if ((nArg3 != pLocal2->nB0 || pLocal3 != g_000000014827A860[nArg2].p08) && pLocal2->n1718)
    {
        int nLocal1 = sub_00000001437F0DF0(pArg1, 5);
        if (nLocal1 == -2)
        {
            return nLocal1;
        }
        if (!pArg1->n18)
        {
            return -5;
        }
    }
    if (pLocal2->nAC != nArg2)
    {
        if (!pLocal2->nAC && pLocal2->n1708)
        {
            if (pLocal2->n1708 == 1)
            {
                sub_00000001437F8EA0((DeflateState_140B5EFB0*)pLocal2);
            }
            else
            {
                ((unsigned short*)pLocal2->p68)[(unsigned int)(pLocal2->n74 - 1)] = 0;
            }
            memset(pLocal2->p68, 0, (unsigned long long)(unsigned int)(pLocal2->n74 - 1) << 1);
            pLocal2->n1708 = 0;
        }
        pLocal2->nAC = nArg2;
        pLocal2->nA8 = g_000000014827A860[nArg2].n02;
        pLocal2->nB4 = g_000000014827A860[nArg2].n00;
        pLocal2->nB8 = g_000000014827A860[nArg2].n04;
        pLocal2->nA4 = g_000000014827A860[nArg2].n06;
    }
    pLocal2->nB0 = nArg3;
    return 0;
}
