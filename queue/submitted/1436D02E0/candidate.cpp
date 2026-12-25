// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436D02E0;
struct Object_1436D02E0_1;
struct Object_1436D02E0_2;
struct Object_1436D02E0_3;
struct Object_1436D02E0_4;
struct Object_1436D02E0_5;
struct Object_1436D02E0_6;
struct Object_1436D02E0_7;
struct Object_1436D02E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    char _unk0x28[0x10];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
};
struct Object_1436D02E0_1
{
    long long _unk0x00[6];
};
struct Object_1436D02E0_2
{
    char _unk0x00[0x9];
    unsigned char n09;                  // 0x09
};
struct Object_1436D02E0_3
{
    char n00;                           // 0x00
};
struct Object_1436D02E0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1436D02E0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1436D02E0_6
{
    unsigned char n00;                  // 0x00
};
struct Object_1436D02E0_7
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
extern char g_0000000149AE36F0[];   // 0x0000000149AE36F0
extern char g_0000000149AE36F8[];   // 0x0000000149AE36F8
extern char g_0000000149AE3700[];   // 0x0000000149AE3700
extern char g_0000000149AE370C[];   // 0x0000000149AE370C
extern char g_0000000149AE3710[];   // 0x0000000149AE3710
extern char g_0000000149AE3720[];   // 0x0000000149AE3720
extern char g_0000000149AE3730[];   // 0x0000000149AE3730
extern char g_0000000149AE373C[];   // 0x0000000149AE373C
extern char g_0000000149AE3744[];   // 0x0000000149AE3744
extern char g_0000000149AE374C[];   // 0x0000000149AE374C
extern char g_0000000149AE3754[];   // 0x0000000149AE3754
extern char g_0000000149AE375C[];   // 0x0000000149AE375C
extern char g_0000000149AE3764[];   // 0x0000000149AE3764
extern char g_0000000149AE376C[];   // 0x0000000149AE376C
extern char g_0000000149AE3774[];   // 0x0000000149AE3774
extern char g_0000000149AE377C[];   // 0x0000000149AE377C
extern char g_0000000149AE3784[];   // 0x0000000149AE3784
extern char g_0000000149AE378C[];   // 0x0000000149AE378C
extern char g_0000000149AE3794[];   // 0x0000000149AE3794
extern char g_0000000149AE379C[];   // 0x0000000149AE379C
extern char g_0000000149AE37A4[];   // 0x0000000149AE37A4
extern char g_0000000149AE37AC[];   // 0x0000000149AE37AC
extern char g_0000000149AE37B4[];   // 0x0000000149AE37B4
extern char g_0000000149AE37BC[];   // 0x0000000149AE37BC
extern char g_0000000149AE37C4[];   // 0x0000000149AE37C4
extern char g_0000000149AE37CC[];   // 0x0000000149AE37CC
void* sub_000000014368A390(void*);   // 0x000000014368A390
int sub_000000014369FA60(void*, void*, void*);   // 0x000000014369FA60
int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0
bool sub_00000001436CF040(void*, void*, void*);   // 0x00000001436CF040
void sub_00000001436CF550(char*, char*, bool);   // 0x00000001436CF550
int sub_00000001436CFB30(void*, void*, int);   // 0x00000001436CFB30
int sub_00000001436CFD00(void*, void*, unsigned char);   // 0x00000001436CFD00
int sub_00000001436CFFB0(void*);   // 0x00000001436CFFB0
int sub_00000001436D0010(void*, void*);   // 0x00000001436D0010
void* sub_00000001436E71C0(void*);   // 0x00000001436E71C0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" char* strchr(const char*, int);
extern "C" unsigned long long strlen(const char*);
extern "C" int strcmp(const char*, const char*);
extern "C" char* strcpy(char*, const char*);

// 0x00000001436D02E0
int sub_00000001436D02E0(void* pArg1, Object_1436D02E0* pArg2, int nArg3)
{
    unsigned char nLocal2 = 0;
    unsigned long long nLocal3 = 0;
    unsigned long long nLocal4 = 0;
    unsigned char nLocal5 = 0;
    void* pLocal6 = 0;
    unsigned long long nLocal7 = 0;
    if (!pArg1)
    {
        return 3;
    }
    unsigned long long nLocal8 = strlen((const char*)pArg1);
    if (nLocal8 > 0x7A1200)
    {
        return 3;
    }
    void* pLocal9 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA070)))((void*)(nLocal8 * 2 + 2));
    pArg2->p50 = pLocal9;
    void* pLocal10 = pLocal9;
    if (!pLocal10)
    {
        return 7;
    }
    void* pLocal11 = (char*)pLocal10 + nLocal8 + 1;
    ((unsigned char*)pLocal11)[0] = 0;
    Object_1436D02E0_1 tLocal12;
    if (sub_00000001436CF040(pArg1, &tLocal12, (void*)41))
    {
        nLocal5 = 1;
        nLocal7 = strlen((const char*)(&tLocal12));
    }
    if (nLocal5 && sub_000000014369FAA0(&tLocal12, g_0000000149AE36F0))
    {
        strcpy((char*)pLocal10, (const char*)(&((char*)pArg1)[5]));
        pLocal11 = 0;
        pArg2->p00 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(g_0000000149AE36F8);
        if (!pArg2->p00)
        {
            return 7;
        }
        if ((char)((unsigned char*)pLocal10)[0] == 47 && (char)((unsigned char*)pLocal10)[1] == 47)
        {
            Object_1436D02E0_2* pLocal13 = (Object_1436D02E0_2*)(&((char*)pLocal10)[2]);
            if ((char)((unsigned char*)pLocal13)[0] != 47 && ((((char)((unsigned char*)pLocal13)[0] < 97 || (char)((unsigned char*)pLocal13)[0] > 122) && ((char)((unsigned char*)pLocal13)[0] < 65 || (char)((unsigned char*)pLocal13)[0] > 90)) || ((char)((unsigned char*)pLocal13)[1] != 58 && (char)((unsigned char*)pLocal13)[1] != 124) || ((char)((unsigned char*)pLocal13)[2] != 47 && (char)((unsigned char*)pLocal13)[2] != 92 && (char)((unsigned char*)pLocal13)[2])))
            {
                if (!sub_000000014369FA60(g_0000000149AE3710, pLocal13, (void*)strlen((const char*)g_0000000149AE3700)) && !sub_000000014369FA60(g_0000000149AE3730, pLocal13, (void*)strlen((const char*)g_0000000149AE3720)))
                {
                    return 3;
                }
                pLocal13 = (Object_1436D02E0_2*)(&pLocal13->n09);
            }
            pLocal10 = pLocal13;
        }
        if ((char)((unsigned char*)pLocal10)[0] == 47 && (((char)((unsigned char*)(&((char*)pLocal10)[1]))[0] >= 97 && (char)((unsigned char*)(&((char*)pLocal10)[1]))[0] <= 122) || ((char)((unsigned char*)(&((char*)pLocal10)[1]))[0] >= 65 && (char)((unsigned char*)(&((char*)pLocal10)[1]))[0] <= 90)) && ((char)((unsigned char*)(&((char*)pLocal10)[1]))[1] == 58 || (char)((unsigned char*)(&((char*)pLocal10)[1]))[1] == 124) && ((char)((unsigned char*)(&((char*)pLocal10)[1]))[2] == 47 || (char)((unsigned char*)(&((char*)pLocal10)[1]))[2] == 92 || !(char)((unsigned char*)(&((char*)pLocal10)[1]))[2]))
        {
            memcpy(pLocal10, &((char*)pLocal10)[1], strlen((const char*)(&((char*)pLocal10)[1])) + 1);
        }
    }
    else
    {
        ((unsigned char*)pLocal10)[0] = 0;
        unsigned long long nLocal15;
        if (nLocal5)
        {
            int nLocal14 = 0;
            nLocal15 = (unsigned long long)((char*)pArg1 + nLocal7 + 1);
            while (nLocal15 && ((Object_1436D02E0_3*)nLocal15)->n00 == 47 && nLocal14 < 4)
            {
                ++nLocal15;
                ++nLocal14;
            }
            if (nLocal14 < 1 || nLocal14 > 3)
            {
                return 3;
            }
            pLocal6 = &tLocal12;
            if (!sub_000000014368A390(pLocal6) && !(nArg3 & 8))
            {
                return 5;
            }
            if (sub_00000001436CFFB0(pLocal6))
            {
                return 3;
            }
        }
        else
        {
            if (!(nArg3 & 516))
            {
                return 3;
            }
            if (nArg3 & 4)
            {
                pLocal6 = g_0000000149AE373C;
            }
            nLocal15 = (unsigned long long)pArg1;
        }
        void* pLocal16 = (void*)nLocal15;
        while (((Object_1436D02E0_3*)nLocal15)->n00 && ((Object_1436D02E0_3*)nLocal15)->n00 != 47 && ((Object_1436D02E0_3*)nLocal15)->n00 != 63 && ((Object_1436D02E0_3*)nLocal15)->n00 != 35)
        {
            ++nLocal15;
        }
        unsigned long long nLocal17 = nLocal15 - (long long)pLocal16;
        if (nLocal17)
        {
            memcpy(pLocal11, pLocal16, nLocal17);
            ((Object_1436D02E0_4*)((char*)pLocal11 + nLocal17))->n00 = 0;
        }
        else
        {
            if (!(nArg3 & 0x400))
            {
                return 3;
            }
        }
        nLocal17 = strlen((const char*)nLocal15);
        memcpy(pLocal10, (const void*)nLocal15, nLocal17);
        ((Object_1436D02E0_5*)((char*)pLocal10 + nLocal17))->n00 = 0;
        if (pLocal6)
        {
            pArg2->p00 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pLocal6);
            if (!pArg2->p00)
            {
                return 7;
            }
        }
    }
    if (sub_00000001436CFFB0(pLocal10))
    {
        return 3;
    }
    if (nArg3 & 128 && (char)((unsigned char*)pLocal10)[0])
    {
        void* pLocal18 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA070)))((void*)(strlen((const char*)pLocal10) * 3));
        if (!pLocal18)
        {
            return 7;
        }
        nLocal2 = 1;
        sub_00000001436CF550((char*)pLocal18, (char*)pLocal10, 1);
        pLocal10 = pLocal18;
        pArg2->p58 = pLocal10;
    }
    nLocal4 = (unsigned long long)strchr((const char*)pLocal10, 35);
    if (nLocal4)
    {
        ((Object_1436D02E0_6*)nLocal4)->n00 = 0;
        ++nLocal4;
        if ((char)((unsigned char*)((void*)nLocal4))[0])
        {
            pArg2->p48 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))((void*)nLocal4);
            if (!pArg2->p48)
            {
                return 7;
            }
        }
    }
    nLocal3 = (unsigned long long)strchr((const char*)pLocal10, 63);
    if (nLocal3)
    {
        ((Object_1436D02E0_7*)nLocal3)->n00 = 0;
        ++nLocal3;
        pArg2->p40 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))((void*)nLocal3);
        if (!pArg2->p40)
        {
            return 7;
        }
    }
    if (!(char)((unsigned char*)pLocal10)[0])
    {
        pLocal10 = 0;
    }
    else
    {
        if (!(nArg3 & 16))
        {
            void* pLocal19 = sub_00000001436E71C0(pLocal10);
            if (!pLocal19)
            {
                return 7;
            }
            if (strcmp((const char*)pLocal19, (const char*)pLocal10))
            {
                if (nLocal2)
                {
                    do
                    {
                        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg2->p58);
                        pArg2->p58 = 0;
                    } while (false);
                }
                pLocal10 = pLocal19;
                pArg2->p58 = pLocal10;
                nLocal2 = 1;
            }
            else
            {
                ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal19);
            }
        }
        pArg2->p38 = nLocal2 ? pLocal10 : ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pLocal10);
        if (!pArg2->p38)
        {
            return 7;
        }
        pArg2->p58 = 0;
    }
    if (pLocal11)
    {
        if (sub_00000001436CFFB0(pLocal11))
        {
            return 3;
        }
        int nLocal1 = sub_00000001436CFB30(pArg2, &pLocal11, nArg3);
        if (nLocal1)
        {
            return nLocal1;
        }
        nLocal1 = sub_00000001436CFD00(pArg2, pLocal11, nLocal5);
        if (nLocal1)
        {
            return nLocal1;
        }
        if (!strlen((const char*)pLocal11) && nArg3 & 0x400)
        {
        }
        else
        {
            nLocal1 = sub_00000001436D0010(pArg2, pLocal11);
            if (nLocal1)
            {
                return nLocal1;
            }
        }
        pArg2->p20 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pLocal11);
        if (!pArg2->p20)
        {
            return 7;
        }
        if (nArg3 & 512 && !pLocal6)
        {
            if (sub_000000014369FA60(g_0000000149AE374C, pLocal11, (void*)strlen((const char*)g_0000000149AE3744)))
            {
                pLocal6 = g_0000000149AE370C;
            }
            else
            {
                if (sub_000000014369FA60(g_0000000149AE375C, pLocal11, (void*)strlen((const char*)g_0000000149AE3754)))
                {
                    pLocal6 = g_0000000149AE3764;
                }
                else
                {
                    if (sub_000000014369FA60(g_0000000149AE3774, pLocal11, (void*)strlen((const char*)g_0000000149AE376C)))
                    {
                        pLocal6 = g_0000000149AE377C;
                    }
                    else
                    {
                        if (sub_000000014369FA60(g_0000000149AE378C, pLocal11, (void*)strlen((const char*)g_0000000149AE3784)))
                        {
                            pLocal6 = g_0000000149AE3794;
                        }
                        else
                        {
                            if (sub_000000014369FA60(g_0000000149AE37A4, pLocal11, (void*)strlen((const char*)g_0000000149AE379C)))
                            {
                                pLocal6 = g_0000000149AE37AC;
                            }
                            else
                            {
                                if (sub_000000014369FA60(g_0000000149AE37BC, pLocal11, (void*)strlen((const char*)g_0000000149AE37B4)))
                                {
                                    pLocal6 = g_0000000149AE37C4;
                                }
                                else
                                {
                                    pLocal6 = g_0000000149AE37CC;
                                }
                            }
                        }
                    }
                }
            }
            pArg2->p00 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pLocal6);
            if (!pArg2->p00)
            {
                return 7;
            }
        }
    }
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg2->p50);
        pArg2->p50 = 0;
    } while (false);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg2->p58);
        pArg2->p58 = 0;
    } while (false);
    return 0;
}
