// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14378E3C0;
struct Object_14378E3C0_1;
struct Object_14378E3C0_2;
struct Object_14378E3C0_3;
struct Object_14378E3C0_4;
struct Object_14378E3C0
{
    char n00;                           // 0x00
};
struct Object_14378E3C0_1
{
    char n00;                           // 0x00
};
struct Object_14378E3C0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14378E3C0_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14378E3C0_4
{
    unsigned char n00;                  // 0x00
};

int sub_00000001404CC470(int);   // 0x00000001404CC470

// 0x000000014378E3C0
void sub_000000014378E3C0(Object_14378E3C0_2* pArg1, unsigned long long nArg2, Object_14378E3C0_3* pArg3)
{
    void* pLocal1 = (char*)pArg1 + nArg2 + -1;
    unsigned long long nLocal2 = (unsigned long long)pArg3;
    unsigned long long nLocal3 = (unsigned long long)pArg1;
    void* pLocal4 = (void*)nLocal2;
    unsigned int nLocal5 = 0;
    unsigned int nLocal6 = 0;
    for (;;)
    {
        int nLocal7 = ((Object_14378E3C0*)nLocal2)->n00;
        ++nLocal2;
        int nLocal8 = nLocal7;
        if (nLocal8 == 47 || nLocal8 == 92 || !nLocal8)
        {
            unsigned long long nLocal9 = nLocal2 - 1;
            void* pLocal10 = (void*)(nLocal9 - (long long)pLocal4);
            unsigned char nLocal11 = 0;
            if (pLocal10 == (void*)1 && (char)((unsigned char*)pLocal4)[0] == 46)
            {
                pLocal10 = 0;
            }
            else
            {
                if (pLocal10 == (void*)2 && (char)((unsigned char*)pLocal4)[0] == 46 && (char)((unsigned char*)pLocal4)[1] == 46)
                {
                    if (nLocal5 > 0)
                    {
                        pLocal10 = 0;
                        while ((void*)nLocal3 > pArg1)
                        {
                            --nLocal3;
                            if (((Object_14378E3C0_1*)nLocal3)->n00 == 47)
                            {
                                break;
                            }
                        }
                        --nLocal5;
                    }
                    nLocal11 = 1;
                }
            }
            if (pLocal10 > (void*)0 || (void*)nLocal3 == pArg1 || ((void*)nLocal3 == &pArg1->n01 && (char)((unsigned char*)pArg1)[0] == 47) || !nLocal8)
            {
                if (pLocal4 == pArg3 && (void*)nLocal9 == pArg3 && nLocal8)
                {
                    if ((void*)nLocal3 < pLocal1)
                    {
                        ((Object_14378E3C0_1*)nLocal3)->n00 = 47;
                        ++nLocal3;
                    }
                }
                else
                {
                    if (pLocal4 == &pArg3->n01 && (void*)nLocal9 == &pArg3->n01 && (void*)nLocal3 == &pArg1->n01 && (char)((unsigned char*)pArg1)[0] == 47 && nLocal8)
                    {
                        if ((void*)nLocal3 < pLocal1)
                        {
                            ((Object_14378E3C0_1*)nLocal3)->n00 = 47;
                            ++nLocal3;
                        }
                    }
                    else
                    {
                        if ((nLocal5 > 0 || nLocal6 > 0) && (void*)nLocal3 < pLocal1)
                        {
                            ((Object_14378E3C0_1*)nLocal3)->n00 = 47;
                            ++nLocal3;
                        }
                        unsigned long long nLocal12 = 0;
                        for (; (void*)nLocal12 < pLocal10; ++nLocal12)
                        {
                            if ((void*)nLocal3 < pLocal1)
                            {
                                ((Object_14378E3C0_1*)nLocal3)->n00 = (char)((Object_14378E3C0_4*)((char*)pLocal4 + nLocal12))->n00;
                                ++nLocal3;
                            }
                        }
                        if (pLocal10)
                        {
                            if (nLocal11)
                            {
                                ++nLocal6;
                            }
                            else
                            {
                                ++nLocal5;
                            }
                        }
                    }
                }
            }
            pLocal4 = (void*)nLocal2;
        }
        if (!nLocal8)
        {
            break;
        }
    }
    ((Object_14378E3C0_1*)nLocal3)->n00 = 0;
    if ((char)((unsigned char*)pArg1)[0] && (char)((unsigned char*)pArg1)[1] == 58 && (char)((unsigned char*)pArg1)[2] == 47)
    {
        ((unsigned char*)pArg1)[0] = (unsigned char)sub_00000001404CC470((char)((unsigned char*)pArg1)[0]);
    }
}
