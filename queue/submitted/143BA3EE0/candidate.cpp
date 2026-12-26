// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BA2740;
struct stbi__jpeg;
struct Object_143BA3EE0;
struct Object_143BA3EE0_1;
struct Object_143BA3EE0_2;
struct Object_143BA3EE0_3;
struct Object_143BA3EE0_4;
struct Object_143BA3EE0_5;
struct Object_143BA3EE0_6;
struct Object_143BA3EE0_7;
struct Object_143BA3EE0_8;
struct Object_143BA3EE0_9;
struct Object_143BA3EE0_10;
struct Object_143BA3EE0
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
};
struct Object_143BA3EE0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
    char _unk0x30[0x30];
};
struct Object_143BA3EE0_1
{
    Object_143BA3EE0* p00;              // 0x00
    char _unk0x08[0x4680];
    int n4688;                          // 0x4688
    int n468C;                          // 0x468C
    char _unk0x4690[0x30];
    Object_143BA3EE0_4 a46C0[4];
    char _unk0x4840[0x8];
    int n4848;                          // 0x4848
    int n484C;                          // 0x484C
    int n4850;                          // 0x4850
    char _unk0x4854[0x24];
    void* p4878;                        // 0x4878
    void* p4880;                        // 0x4880
};
struct Object_143BA3EE0_3
{
    long long _unk0x00[6];
};
struct Object_143BA3EE0_2
{
    Object_143BA3EE0_3 a00[4];
};
struct Object_143BA3EE0_5
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_143BA3EE0_6
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_143BA3EE0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_143BA3EE0_8
{
    unsigned int n00;                   // 0x00
};
struct Object_143BA3EE0_9
{
    unsigned int n00;                   // 0x00
};
struct Object_143BA3EE0_10
{
    int n00;                            // 0x00
};

extern char g_0000000143BA2930[];   // 0x0000000143BA2930
int sub_0000000143B98930(void*);   // 0x0000000143B98930
void* stbi__malloc(void*);   // 0x0000000143B98950
void* sub_0000000143B98BF0(int, int, int, int);   // 0x0000000143B98BF0
// iblis: differs the caller takes 8 bytes
bool sub_0000000143B9A1C0(int, int, int);   // 0x0000000143B9A1C0
// iblis: differs the caller takes one byte
int sub_0000000143BA2740(Object_143BA2740*);   // 0x0000000143BA2740
unsigned char* stbi__resample_row_v_2(unsigned char*, unsigned char*, unsigned char*, int, int);   // 0x0000000143BA2950
unsigned char* stbi__resample_row_h_2(unsigned char*, unsigned char*, unsigned char*, int, int);   // 0x0000000143BA29D0
unsigned char* stbi__resample_row_generic(unsigned char*, unsigned char*, unsigned char*, int, int);   // 0x0000000143BA33B0
int sub_0000000143BA3E70(stbi__jpeg*);   // 0x0000000143BA3E70
bool sub_0000000143BA3EA0(unsigned char, unsigned char);   // 0x0000000143BA3EA0
// iblis: differs the caller takes one byte

// 0x0000000143BA3EE0
void* sub_0000000143BA3EE0(Object_143BA3EE0_1* pArg1, Object_143BA3EE0_8* pArg2, Object_143BA3EE0_9* pArg3, Object_143BA3EE0_10* pArg4, int nArg5)
{
    pArg1->p00->n08 = 0;
    if (nArg5 < 0 || nArg5 > 4)
    {
        return (void*)(long long)(sub_0000000143B98930((void*)"bad req_comp") ? 0 : 0);
    }
    if (!sub_0000000143BA2740((Object_143BA2740*)pArg1))
    {
        sub_0000000143BA3E70((stbi__jpeg*)pArg1);
        return 0;
    }
    int nLocal1 = nArg5 ? nArg5 : (pArg1->p00->n08 >= 3 ? 3 : 1);
    int nLocal2 = pArg1->p00->n08 == 3 && (pArg1->n4850 == 3 || (!pArg1->n484C && !pArg1->n4848));
    int nLocal3;
    if (pArg1->p00->n08 == 3 && nLocal1 < 3 && !nLocal2)
    {
        nLocal3 = 1;
    }
    else
    {
        nLocal3 = pArg1->p00->n08;
    }
    int nLocal4 = 0;
    Object_143BA3EE0_3 aLocal6[4];
    for (; nLocal4 < nLocal3; ++nLocal4)
    {
        Object_143BA3EE0_5* pLocal5 = (Object_143BA3EE0_5*)(&aLocal6[nLocal4]);
        pArg1->a46C0[nLocal4].p28 = stbi__malloc((void*)(unsigned long long)(pArg1->p00->n00 + 3));
        if (!pArg1->a46C0[nLocal4].p28)
        {
            sub_0000000143BA3E70((stbi__jpeg*)pArg1);
            return (void*)(long long)(sub_0000000143B98930((void*)"outofmem") ? 0 : 0);
        }
        pLocal5->n18 = pArg1->n4688 / *(int*)((char*)pArg1 + (long long)nLocal4 * 96 + 18084);
        pLocal5->n1C = pArg1->n468C / *(int*)((char*)pArg1 + (long long)nLocal4 * 96 + 18088);
        pLocal5->n24 = pLocal5->n1C >> 1;
        pLocal5->n20 = (pArg1->p00->n00 + pLocal5->n18 - 1) / (unsigned int)pLocal5->n18;
        pLocal5->n28 = 0;
        pLocal5->p10 = pArg1->a46C0[nLocal4].p10;
        pLocal5->p08 = pLocal5->p10;
        if (pLocal5->n18 == 1 && pLocal5->n1C == 1)
        {
            pLocal5->p00 = g_0000000143BA2930;
        }
        else
        {
            if (pLocal5->n18 == 1 && pLocal5->n1C == 2)
            {
                pLocal5->p00 = (void*)stbi__resample_row_v_2;
            }
            else
            {
                if (pLocal5->n18 == 2 && pLocal5->n1C == 1)
                {
                    pLocal5->p00 = (void*)stbi__resample_row_h_2;
                }
                else
                {
                    if (pLocal5->n18 == 2 && pLocal5->n1C == 2)
                    {
                        pLocal5->p00 = pArg1->p4880;
                    }
                    else
                    {
                        pLocal5->p00 = (void*)stbi__resample_row_generic;
                    }
                }
            }
        }
    }
    void* pLocal9 = sub_0000000143B98BF0(nLocal1, pArg1->p00->n00, pArg1->p00->n04, 1);
    if (!pLocal9)
    {
        sub_0000000143BA3E70((stbi__jpeg*)pArg1);
        return (void*)(long long)(sub_0000000143B98930((void*)"outofmem") ? 0 : 0);
    }
    unsigned int nLocal10 = 0;
    for (; nLocal10 < pArg1->p00->n04; ++nLocal10)
    {
        unsigned long long nLocal11 = (unsigned long long)(&((char*)pLocal9)[nLocal1 * pArg1->p00->n00 * nLocal10]);
        nLocal4 = 0;
        long long aLocal14[4];
        for (; nLocal4 < nLocal3; ++nLocal4)
        {
            Object_143BA3EE0_6* pLocal12 = (Object_143BA3EE0_6*)(&aLocal6[nLocal4]);
            int nLocal13 = pLocal12->n24 >= pLocal12->n1C >> 1;
            aLocal14[nLocal4] = (long long)((void* (*)(void*, void*, void*, int, int))pLocal12->p00)(pArg1->a46C0[nLocal4].p28, nLocal13 ? pLocal12->p10 : pLocal12->p08, nLocal13 ? pLocal12->p08 : pLocal12->p10, pLocal12->n20, pLocal12->n18);
            int nLocal15 = pLocal12->n24 + 1;
            pLocal12->n24 = nLocal15;
            if (nLocal15 >= pLocal12->n1C)
            {
                pLocal12->n24 = 0;
                pLocal12->p08 = pLocal12->p10;
                int nLocal16 = pLocal12->n28 + 1;
                pLocal12->n28 = nLocal16;
                if (nLocal16 < pArg1->a46C0[nLocal4].n00)
                {
                    pLocal12->p10 = (void*)((long long)pArg1->a46C0[nLocal4].n04 + (long long)pLocal12->p10);
                }
            }
        }
        unsigned int nLocal18;
        if (nLocal1 >= 3)
        {
            void* pLocal17 = (void*)aLocal14[0];
            if (pArg1->p00->n08 == 3)
            {
                if (nLocal2)
                {
                    nLocal18 = 0;
                    for (; nLocal18 < pArg1->p00->n00; ++nLocal18)
                    {
                        ((unsigned char*)((void*)nLocal11))[0] = ((unsigned char*)pLocal17)[nLocal18];
                        ((unsigned char*)((void*)nLocal11))[1] = ((unsigned char*)((void*)aLocal14[1]))[nLocal18];
                        ((unsigned char*)((void*)nLocal11))[2] = ((unsigned char*)((void*)aLocal14[2]))[nLocal18];
                        ((unsigned char*)((void*)nLocal11))[3] = 255;
                        nLocal11 += (long long)nLocal1;
                    }
                }
                else
                {
                    ((void (*)(void*, void*, void*, void*, int, int))pArg1->p4878)((void*)nLocal11, pLocal17, (void*)aLocal14[1], (void*)aLocal14[2], pArg1->p00->n00, nLocal1);
                }
            }
            else
            {
                if (pArg1->p00->n08 == 4)
                {
                    if (!pArg1->n484C)
                    {
                        nLocal18 = 0;
                        for (; nLocal18 < pArg1->p00->n00; ++nLocal18)
                        {
                            unsigned char nLocal19 = ((unsigned char*)((void*)aLocal14[3]))[nLocal18];
                            ((unsigned char*)((void*)nLocal11))[0] = (unsigned char)sub_0000000143BA3EA0(((unsigned char*)((void*)aLocal14[0]))[nLocal18], nLocal19);
                            ((unsigned char*)((void*)nLocal11))[1] = (unsigned char)sub_0000000143BA3EA0(((unsigned char*)((void*)aLocal14[1]))[nLocal18], nLocal19);
                            ((unsigned char*)((void*)nLocal11))[2] = (unsigned char)sub_0000000143BA3EA0(((unsigned char*)((void*)aLocal14[2]))[nLocal18], nLocal19);
                            ((unsigned char*)((void*)nLocal11))[3] = 255;
                            nLocal11 += (long long)nLocal1;
                        }
                    }
                    else
                    {
                        if (pArg1->n484C == 2)
                        {
                            ((void (*)(void*, void*, void*, void*, int, int))pArg1->p4878)((void*)nLocal11, pLocal17, (void*)aLocal14[1], (void*)aLocal14[2], pArg1->p00->n00, nLocal1);
                            nLocal18 = 0;
                            for (; nLocal18 < pArg1->p00->n00; ++nLocal18)
                            {
                                unsigned char nLocal20 = ((unsigned char*)((void*)aLocal14[3]))[nLocal18];
                                ((unsigned char*)((void*)nLocal11))[0] = (unsigned char)sub_0000000143BA3EA0((unsigned char)(255 - ((unsigned char*)((void*)nLocal11))[0]), nLocal20);
                                ((unsigned char*)((void*)nLocal11))[1] = (unsigned char)sub_0000000143BA3EA0((unsigned char)(255 - ((unsigned char*)((void*)nLocal11))[1]), nLocal20);
                                ((unsigned char*)((void*)nLocal11))[2] = (unsigned char)sub_0000000143BA3EA0((unsigned char)(255 - ((unsigned char*)((void*)nLocal11))[2]), nLocal20);
                                nLocal11 += (long long)nLocal1;
                            }
                        }
                        else
                        {
                            ((void (*)(void*, void*, void*, void*, int, int))pArg1->p4878)((void*)nLocal11, pLocal17, (void*)aLocal14[1], (void*)aLocal14[2], pArg1->p00->n00, nLocal1);
                        }
                    }
                }
                else
                {
                    nLocal18 = 0;
                    for (; nLocal18 < pArg1->p00->n00; ++nLocal18)
                    {
                        ((unsigned char*)((void*)nLocal11))[2] = ((unsigned char*)pLocal17)[nLocal18];
                        ((unsigned char*)((void*)nLocal11))[1] = ((unsigned char*)((void*)nLocal11))[2];
                        ((unsigned char*)((void*)nLocal11))[0] = ((unsigned char*)((void*)nLocal11))[1];
                        ((unsigned char*)((void*)nLocal11))[3] = 255;
                        nLocal11 += (long long)nLocal1;
                    }
                }
            }
        }
        else
        {
            if (nLocal2)
            {
                if (nLocal1 == 1)
                {
                    nLocal18 = 0;
                    for (; nLocal18 < pArg1->p00->n00; ++nLocal18)
                    {
                        ((Object_143BA3EE0_7*)nLocal11)->n00 = (unsigned char)sub_0000000143B9A1C0((unsigned char)((unsigned char*)((void*)aLocal14[0]))[nLocal18], ((unsigned char*)((void*)aLocal14[1]))[nLocal18], ((unsigned char*)((void*)aLocal14[2]))[nLocal18]);
                        ++nLocal11;
                    }
                }
                else
                {
                    nLocal18 = 0;
                    for (; nLocal18 < pArg1->p00->n00; ++nLocal18, nLocal11 += 2)
                    {
                        ((unsigned char*)((void*)nLocal11))[0] = (unsigned char)sub_0000000143B9A1C0((unsigned char)((unsigned char*)((void*)aLocal14[0]))[nLocal18], ((unsigned char*)((void*)aLocal14[1]))[nLocal18], ((unsigned char*)((void*)aLocal14[2]))[nLocal18]);
                        ((unsigned char*)((void*)nLocal11))[1] = 255;
                    }
                }
            }
            else
            {
                if (pArg1->p00->n08 == 4 && !pArg1->n484C)
                {
                    nLocal18 = 0;
                    for (; nLocal18 < pArg1->p00->n00; ++nLocal18)
                    {
                        unsigned char nLocal21 = ((unsigned char*)((void*)aLocal14[3]))[nLocal18];
                        unsigned char nLocal22 = (unsigned char)sub_0000000143BA3EA0(((unsigned char*)((void*)aLocal14[0]))[nLocal18], nLocal21);
                        unsigned char nLocal23 = (unsigned char)sub_0000000143BA3EA0(((unsigned char*)((void*)aLocal14[1]))[nLocal18], nLocal21);
                        unsigned char nLocal24 = (unsigned char)sub_0000000143BA3EA0(((unsigned char*)((void*)aLocal14[2]))[nLocal18], nLocal21);
                        ((unsigned char*)((void*)nLocal11))[0] = (unsigned char)sub_0000000143B9A1C0((unsigned char)nLocal22, nLocal23, nLocal24);
                        ((unsigned char*)((void*)nLocal11))[1] = 255;
                        nLocal11 += (long long)nLocal1;
                    }
                }
                else
                {
                    if (pArg1->p00->n08 == 4 && pArg1->n484C == 2)
                    {
                        nLocal18 = 0;
                        for (; nLocal18 < pArg1->p00->n00; ++nLocal18)
                        {
                            ((unsigned char*)((void*)nLocal11))[0] = (unsigned char)sub_0000000143BA3EA0((unsigned char)(255 - ((unsigned char*)((void*)aLocal14[0]))[nLocal18]), ((unsigned char*)((void*)aLocal14[3]))[nLocal18]);
                            ((unsigned char*)((void*)nLocal11))[1] = 255;
                            nLocal11 += (long long)nLocal1;
                        }
                    }
                    else
                    {
                        void* pLocal25 = (void*)aLocal14[0];
                        if (nLocal1 == 1)
                        {
                            nLocal18 = 0;
                            for (; nLocal18 < pArg1->p00->n00; ++nLocal18)
                            {
                                ((unsigned char*)((void*)nLocal11))[nLocal18] = ((unsigned char*)pLocal25)[nLocal18];
                            }
                        }
                        else
                        {
                            nLocal18 = 0;
                            for (; nLocal18 < pArg1->p00->n00; ++nLocal18)
                            {
                                ((Object_143BA3EE0_7*)nLocal11)->n00 = ((unsigned char*)pLocal25)[nLocal18];
                                ++nLocal11;
                                ((Object_143BA3EE0_7*)nLocal11)->n00 = 255;
                                ++nLocal11;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_0000000143BA3E70((stbi__jpeg*)pArg1);
    pArg2->n00 = pArg1->p00->n00;
    pArg3->n00 = pArg1->p00->n04;
    if (pArg4)
    {
        pArg4->n00 = pArg1->p00->n08 >= 3 ? 3 : 1;
    }
    return pLocal9;
}
