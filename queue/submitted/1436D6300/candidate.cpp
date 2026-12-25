// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14367EA20;
struct Object_14367EAD0;
struct Object_143694CE0_1;
struct Object_1436A00E0;
struct Object_1436BD2F0_1;
struct Object_1436BD2F0_3;
struct Object_1436D62A0_1;
struct Object_1436D6300;
struct Object_1436D6300_1;
struct Object_1436D6300_2;
struct Object_1436D6300_3;
struct Object_1436D6300_4;
struct Object_1436D6300_5;
struct Object_1436D6300_6;
struct Object_1436D6300
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0xD0];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x9F8];
    unsigned char nAE9;                 // 0xAE9
    unsigned char nAEA;                 // 0xAEA
};
struct Object_1436D6300_1
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x677];
    unsigned char n6B0;                 // 0x6B0
};
struct Object_1436D6300_2
{
    void* p00;                          // 0x00
};
struct Object_1436D6300_3
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
    char _unk0x98[0x43];
    unsigned char nDB;                  // 0xDB
};
struct Object_1436D6300_4
{
    int n00;                            // 0x00
};
struct Object_1436D6300_5
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char a0D[1];
};
struct Object_1436D6300_6
{
    char n00;                           // 0x00
};

extern char g_0000000149AE3D18[];   // 0x0000000149AE3D18
int sub_000000014367E8B0(void*, void*, void*);   // 0x000000014367E8B0
int sub_000000014367E900(void*, void*);   // 0x000000014367E900
void sub_000000014367EA20(Object_14367EA20*);   // 0x000000014367EA20
void* sub_000000014367EA70(void**);   // 0x000000014367EA70
void* sub_000000014367EAD0(Object_14367EAD0*);   // 0x000000014367EAD0
int sub_0000000143694CE0(Object_143694CE0_1*, int, void*, void*);   // 0x0000000143694CE0
void* sub_0000000143699C50(void*);   // 0x0000000143699C50
int sub_00000001436A00E0(void*, Object_1436A00E0**, void*, void*);   // 0x00000001436A00E0
int sub_00000001436BD2F0(unsigned long long, Object_1436BD2F0_3*, int, Object_1436BD2F0_1*);   // 0x00000001436BD2F0
int sub_00000001436D3F50(int);   // 0x00000001436D3F50
void sub_00000001436D62A0(Object_1436D62A0_1*);   // 0x00000001436D62A0

// 0x00000001436D6300
int sub_00000001436D6300(Object_1436D6300* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4, Object_1436D6300_4* pArg5)
{
    int nLocal1 = 0;
    Object_1436D6300_1* pLocal2 = (Object_1436D6300_1*)pArg1->p18;
    Object_1436D6300_5* pLocal3 = (Object_1436D6300_5*)(&pLocal2->n38);
    Object_1436D6300_3* pLocal4 = (Object_1436D6300_3*)(&pArg1->nF0);
    long long nLocal5 = (long long)pArg3;
    Object_1436D6300_2* pLocal6 = (Object_1436D6300_2*)pArg4;
    pLocal6->p00 = 0;
    if (pArg1->nAE9 && !pLocal4->nDB)
    {
        nLocal1 = sub_0000000143694CE0((Object_143694CE0_1*)pArg1, 1, (void*)nArg2, pArg3);
        if (nLocal1)
        {
            pArg5->n00 = nLocal1;
            return 6;
        }
    }
    while (nLocal5)
    {
        switch (pLocal3->n08)
        {
        case 0:
        {
            if (sub_00000001436D3F50(((Object_1436D6300_6*)nArg2)->n00))
            {
                if (pLocal3->n0C < 16)
                {
                    pLocal3->a0D[(unsigned int)pLocal3->n0C] = (unsigned char)((Object_1436D6300_6*)nArg2)->n00;
                    ++nArg2;
                    --nLocal5;
                    ++pLocal3->n0C;
                }
                else
                {
                    return 1;
                }
            }
            else
            {
                if (!pLocal3->n0C)
                {
                    return 2;
                }
                pLocal3->a0D[(unsigned int)pLocal3->n0C] = 0;
                nLocal1 = 0;
                if (nLocal1)
                {
                    return 2;
                }
                    void* pLocal7;
                if (sub_00000001436BD2F0((unsigned long long)pLocal3->a0D, (Object_1436BD2F0_3*)(&pLocal7), 16, (Object_1436BD2F0_1*)(&pLocal3->p00)))
                {
                    return 2;
                }
                pLocal3->n08 = 1;
            }
            break;
        }
        case 1:
            if (((Object_1436D6300_6*)nArg2)->n00 == 10)
            {
                if (!pLocal3->p00)
                {
                    pLocal3->n08 = 5;
                }
                else
                {
                    pLocal3->n08 = 2;
                }
            }
            ++nArg2;
            --nLocal5;
            break;
        case 2:
        {
            void* pLocal8 = sub_0000000143699C50((long long)pLocal3->p00 >= nLocal5 ? (void*)nLocal5 : (void*)pLocal3->p00);
            if (!pArg1->nAE9 && !pLocal4->nDB)
            {
                if (!pArg1->nAEA && pLocal4->p90)
                {
                    nLocal1 = sub_00000001436A00E0(pArg1, (Object_1436A00E0**)pLocal4->p90, (void*)nArg2, pLocal8);
                }
                else
                {
                    nLocal1 = sub_0000000143694CE0((Object_143694CE0_1*)pArg1, 1, (void*)nArg2, pLocal8);
                }
                if (nLocal1)
                {
                    pArg5->n00 = nLocal1;
                    return 6;
                }
            }
            pLocal6->p00 = (void*)((long long)pLocal6->p00 + (long long)pLocal8);
            pLocal3->p00 = (void*)((char*)pLocal3->p00 - (char*)pLocal8);
            nArg2 += (unsigned long long)pLocal8;
            nLocal5 -= (long long)pLocal8;
            if (!pLocal3->p00)
            {
                pLocal3->n08 = 3;
            }
            break;
        }
        case 3:
            if (((Object_1436D6300_6*)nArg2)->n00 == 10)
            {
                sub_00000001436D62A0((Object_1436D62A0_1*)pArg1);
            }
            else
            {
                if (((Object_1436D6300_6*)nArg2)->n00 != 13)
                {
                    return 3;
                }
            }
            ++nArg2;
            --nLocal5;
            break;
        case 5:
        {
            if (((Object_1436D6300_6*)nArg2)->n00 == 13 || ((Object_1436D6300_6*)nArg2)->n00 == 10)
            {
                void* pLocal9 = sub_000000014367EA70((void**)(&pLocal2->n6B0));
                if (pLocal9)
                {
                    nLocal1 = sub_000000014367E900(&pLocal2->n6B0, g_0000000149AE3D18);
                    if (nLocal1)
                    {
                        return 5;
                    }
                    pLocal9 = sub_000000014367EA70((void**)(&pLocal2->n6B0));
                    void* pLocal10 = sub_000000014367EAD0((Object_14367EAD0*)(&pLocal2->n6B0));
                    nLocal1 = 0;
                    if (nLocal1)
                    {
                        return 3;
                    }
                    if (!pArg1->nAE9)
                    {
                        nLocal1 = sub_0000000143694CE0((Object_143694CE0_1*)pArg1, 2, pLocal9, pLocal10);
                        if (nLocal1)
                        {
                            pArg5->n00 = nLocal1;
                            return 6;
                        }
                    }
                    sub_000000014367EA20((Object_14367EA20*)(&pLocal2->n6B0));
                    pLocal3->n08 = 6;
                    if (((Object_1436D6300_6*)nArg2)->n00 == 10)
                    {
                        break;
                    }
                }
                else
                {
                    pLocal3->n08 = 7;
                    break;
                }
            }
            else
            {
                nLocal1 = sub_000000014367E8B0(&pLocal2->n6B0, (void*)nArg2, (void*)1);
                if (nLocal1)
                {
                    return 5;
                }
            }
            ++nArg2;
            --nLocal5;
            break;
        }
        case 6:
            if (((Object_1436D6300_6*)nArg2)->n00 == 10)
            {
                pLocal3->n08 = 7;
                ++nArg2;
                --nLocal5;
            }
            else
            {
                return 3;
            }
            break;
        case 7:
            if (((Object_1436D6300_6*)nArg2)->n00 != 13 && ((Object_1436D6300_6*)nArg2)->n00 != 10)
            {
                pLocal3->n08 = 5;
                break;
            }
            if (((Object_1436D6300_6*)nArg2)->n00 == 13)
            {
                ++nArg2;
                --nLocal5;
            }
            pLocal3->n08 = 4;
            break;
        case 4:
            if (((Object_1436D6300_6*)nArg2)->n00 == 10)
            {
                --nLocal5;
                pLocal3->p00 = sub_0000000143699C50((void*)nLocal5);
                return -1;
                break;
            }
            return 3;
        }
    }
    return 0;
}
