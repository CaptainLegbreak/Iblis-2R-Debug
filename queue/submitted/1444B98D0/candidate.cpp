// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444B98D0;
struct Object_1444B98D0_1;
struct Object_1444B98D0_2;
struct Object_1444B98D0_3;
struct Object_1444B98D0_4;
struct Object_1444B98D0
{
    char _unk0x00[0x368];
    int n368;                           // 0x368
    char _unk0x36C[0xAC];
    void* p418;                         // 0x418
};
struct Object_1444B98D0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1444B98D0_2
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
    void* p1B0;                         // 0x1B0
    void* p1B8;                         // 0x1B8
};
struct Object_1444B98D0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1444B98D0_4
{
    unsigned char n00;                  // 0x00
};

extern unsigned char g_0000000148A32900[];   // 0x0000000148A32900
extern unsigned char g_0000000148A32910[];   // 0x0000000148A32910
extern char g_0000000148A47D50[];   // 0x0000000148A47D50

// 0x00000001444B98D0
void sub_00000001444B98D0(Object_1444B98D0* pArg1, Object_1444B98D0_2* pArg2, int nArg3, int nArg4, unsigned char nArg5, Object_1444B98D0_3* pArg6, Object_1444B98D0_4* pArg7)
{
    int nLocal1 = ((unsigned char*)g_0000000148A32900)[nArg5];
    int nLocal2 = ((unsigned char*)g_0000000148A32910)[nArg5];
    int nLocal3 = pArg1->n368 * nArg3 + nArg4;
    void* pLocal4 = (void**)pArg1->p418 + nLocal3;
    unsigned char nLocal5 = 12;
    unsigned char nLocal6 = 0;
    int nLocal7;
    int nLocal8;
    Object_1444B98D0_1* pLocal9;
    unsigned char nLocal11;
    if (pLocal4)
    {
        nLocal7 = 0;
        for (; nLocal7 < nLocal2; ++nLocal7)
        {
            nLocal8 = 0;
            for (; nLocal8 < nLocal1; ++nLocal8)
            {
                pLocal9 = (Object_1444B98D0_1*)((long long*)pLocal4)[nLocal7 * pArg1->n368 + nLocal8];
                int nLocal10;
                if (pLocal9)
                {
                    nLocal10 = pLocal9->n00;
                }
                else
                {
                    nLocal10 = nArg5;
                }
                nLocal11 = *(unsigned char*)((char*)&nLocal10 + 0);
                int nLocal12;
                if (nLocal5 < nLocal11)
                {
                    nLocal12 = nLocal5;
                }
                else
                {
                    nLocal12 = nLocal11;
                }
                nLocal5 = *(unsigned char*)((char*)&nLocal12 + 0);
                int nLocal13;
                if (nLocal6 > nLocal11)
                {
                    nLocal13 = nLocal6;
                }
                else
                {
                    nLocal13 = nLocal11;
                }
                nLocal6 = *(unsigned char*)((char*)&nLocal13 + 0);
            }
        }
    }
    if (pArg2->p1B0)
    {
        nLocal7 = 0;
        for (; nLocal7 < nLocal2; ++nLocal7)
        {
            pLocal9 = (Object_1444B98D0_1*)((long long*)pArg2->p1A8)[nLocal7 * pArg1->n368 - 1];
            int nLocal14;
            if (pLocal9)
            {
                nLocal14 = pLocal9->n00;
            }
            else
            {
                nLocal14 = nArg5;
            }
            nLocal11 = *(unsigned char*)((char*)&nLocal14 + 0);
            int nLocal15;
            if (nLocal5 < nLocal11)
            {
                nLocal15 = nLocal5;
            }
            else
            {
                nLocal15 = nLocal11;
            }
            nLocal5 = *(unsigned char*)((char*)&nLocal15 + 0);
            int nLocal16;
            if (nLocal6 > nLocal11)
            {
                nLocal16 = nLocal6;
            }
            else
            {
                nLocal16 = nLocal11;
            }
            nLocal6 = *(unsigned char*)((char*)&nLocal16 + 0);
        }
    }
    if (pArg2->p1B8)
    {
        nLocal8 = 0;
        for (; nLocal8 < nLocal1; ++nLocal8)
        {
            pLocal9 = (Object_1444B98D0_1*)((long long*)pArg2->p1A8)[nLocal8 - pArg1->n368];
            int nLocal17;
            if (pLocal9)
            {
                nLocal17 = pLocal9->n00;
            }
            else
            {
                nLocal17 = nArg5;
            }
            nLocal11 = *(unsigned char*)((char*)&nLocal17 + 0);
            int nLocal18;
            if (nLocal5 < nLocal11)
            {
                nLocal18 = nLocal5;
            }
            else
            {
                nLocal18 = nLocal11;
            }
            nLocal5 = *(unsigned char*)((char*)&nLocal18 + 0);
            int nLocal19;
            if (nLocal6 > nLocal11)
            {
                nLocal19 = nLocal6;
            }
            else
            {
                nLocal19 = nLocal11;
            }
            nLocal6 = *(unsigned char*)((char*)&nLocal19 + 0);
        }
    }
    if (nLocal5 == nLocal6)
    {
        nLocal5 = ((unsigned char*)((void*)""))[nLocal5];
        nLocal6 = ((unsigned char*)g_0000000148A47D50)[nLocal6];
    }
    pArg6->n00 = nLocal5;
    pArg7->n00 = nLocal6;
}
