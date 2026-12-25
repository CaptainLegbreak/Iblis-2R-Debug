// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14348E280;
struct Object_14348E280_1;
struct Object_14348E280_2;
struct Object_14348E280_3;
struct Object_14348E280
{
    int n00;                            // 0x00
};
struct Object_14348E280_1
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
};
struct Object_14348E280_2
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14348E280_3
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    char _unk0x08[0x2];
    unsigned short n0A;                 // 0x0A
};

extern void* g_000000014B07A060;   // 0x000000014B07A060
int sub_0000000143406590(unsigned char*, int, int, int*);   // 0x0000000143406590
char sub_000000014348E250(int);   // 0x000000014348E250
bool sub_000000014348FF30(int*);   // 0x000000014348FF30
unsigned short sub_0000000143490730(int, void*, unsigned short);   // 0x0000000143490730
unsigned short sub_0000000143490D20(void*, int, int, void*, unsigned short);   // 0x0000000143490D20
unsigned short sub_00000001434919D0(void*, int, int, void*, unsigned short);   // 0x00000001434919D0

// 0x000000014348E280
int sub_000000014348E280(unsigned int nArg1, int nArg2, void* pArg3, int nArg4, Object_14348E280* pArg5)
{
    if (!pArg5 || sub_000000014348E250(pArg5->n00))
    {
        return 0;
    }
    else
    {
        if (nArg2 >= 4 || nArg4 < 0 || (nArg4 > 0 && !pArg3))
        {
            pArg5->n00 = 1;
            return 0;
        }
    }
    if (nArg1 > 0x10FFFF || !(char)sub_000000014348FF30((int*)pArg5))
    {
        return sub_0000000143406590((unsigned char*)pArg3, nArg4, 0, (int*)pArg5);
    }
    int nLocal1 = 0;
    Object_14348E280_2* pLocal2 = (Object_14348E280_2*)(&((char*)g_000000014B07A060)[((Object_14348E280_1*)g_000000014B07A060)->n0C]);
    unsigned int nLocal3 = pLocal2->n00;
    Object_14348E280_3* pLocal4 = (Object_14348E280_3*)(&pLocal2->n04);
    while (nLocal3 > 0)
    {
        if (pLocal4->n00 <= nArg1 && nArg1 <= pLocal4->n04)
        {
            nLocal1 = sub_00000001434919D0(pLocal4, nArg1, nArg2, pArg3, *(unsigned short*)&nArg4);
            break;
        }
        pLocal4 = (Object_14348E280_3*)(&((char*)pLocal4)[pLocal4->n0A]);
        --nLocal3;
    }
    if (!nLocal3)
    {
        if (nArg2 == 2)
        {
            nLocal1 = sub_0000000143490D20(g_000000014B07A060, nArg1, 2, pArg3, *(unsigned short*)&nArg4);
            if (!nLocal1)
            {
                nLocal1 = sub_0000000143490730(nArg1, pArg3, *(unsigned short*)&nArg4);
            }
        }
        else
        {
            nLocal1 = sub_0000000143490D20(g_000000014B07A060, nArg1, nArg2, pArg3, *(unsigned short*)&nArg4);
        }
    }
    return sub_0000000143406590((unsigned char*)pArg3, nArg4, nLocal1, (int*)pArg5);
}
