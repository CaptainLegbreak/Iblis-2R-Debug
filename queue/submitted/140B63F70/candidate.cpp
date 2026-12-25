// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B63EC0;
struct Object_140B63EC0_1;
struct Object_140B63F70;
struct Object_140B63F70_1;
struct Object_140B63F70_2;
struct Object_140B63F70_3;
struct Object_140B63F70
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x4];
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_140B63F70_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B63F70_2
{
    char _unk0x00[0xB0];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    char _unk0xB8[0x280];
    void* p338;                         // 0x338
};
struct Object_140B63F70_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

extern char g_0000000145CFAE20[];   // 0x0000000145CFAE20
int sub_0000000140A2B880(void*, int, int);   // 0x0000000140A2B880
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000140B63EC0(unsigned char, Object_140B63EC0*, Object_140B63EC0_1*);   // 0x0000000140B63EC0

// 0x0000000140B63F70
int sub_0000000140B63F70(unsigned char nArg1, Object_140B63F70* pArg2, Object_140B63F70_1* pArg3)
{
    Object_140B63F70_2* pLocal1 = (Object_140B63F70_2*)pArg2->p18;
    int nLocal2;
    if (!pArg3->n00)
    {
        if (!pArg3->n04)
        {
            nLocal2 = 1;
        }
        else
        {
            nLocal2 = 0;
        }
    }
    else
    {
        if (!pArg3->n04)
        {
            if (pArg3->n00 == pLocal1->nB0 - 1)
            {
                nLocal2 = 2;
            }
            else
            {
                nLocal2 = 1;
            }
        }
        else
        {
            if (pArg3->n00 == pLocal1->nB0 - 1)
            {
                if (pArg3->n04 == pLocal1->nB4 - 1)
                {
                    nLocal2 = 3;
                }
                else
                {
                    nLocal2 = 2;
                }
            }
            else
            {
                if (pArg3->n04 == pLocal1->nB4 - 1)
                {
                    nLocal2 = 3;
                }
                else
                {
                    return 0;
                }
            }
        }
    }
    int nLocal3 = pArg2->n24 + pArg3->n00 * 8 + ((int*)((void**)g_0000000145CFAE20 + nLocal2))[0];
    int nLocal4 = pArg2->n28 + pArg3->n04 * 8 + ((int*)((void**)g_0000000145CFAE20 + nLocal2))[1];
    Object_140B63F70_3* pLocal5 = (Object_140B63F70_3*)pLocal1->p338;
    while (pLocal5)
    {
        if (nLocal2 == pLocal5->n08 && sub_0000000140A2B880(pLocal5->p18, nLocal3, nLocal4))
        {
            break;
        }
        pLocal5 = (Object_140B63F70_3*)pLocal5->p20;
    }
    if (!pLocal5)
    {
        return 0;
    }
    if (pLocal5->n10)
    {
        return 0;
    }
    return sub_0000000140B63EC0(nArg1, (Object_140B63EC0*)pArg2, (Object_140B63EC0_1*)pLocal5->p00);
}
