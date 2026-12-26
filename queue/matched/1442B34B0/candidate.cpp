// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442B25F0;
struct Object_1442B2E60_1;
struct Object_1442B3250_3;
struct Object_1442CE7D0;
struct Object_1442B34B0;
struct Object_1442B34B0
{
    char _unk0x00[0x108];
    void* p108;                         // 0x108
    void* p110;                         // 0x110
    char _unk0x118[0x8C];
    int n1A4;                           // 0x1A4
    char _unk0x1A8[0x10];
    int n1B8;                           // 0x1B8
    char _unk0x1BC[0x4];
    void* p1C0;                         // 0x1C0
    char _unk0x1C8[0x10];
    int n1D8;                           // 0x1D8
    char _unk0x1DC[0x36C];
    int n548;                           // 0x548
};

extern char g_0000000149CA9958[];   // 0x0000000149CA9958
extern char g_0000000149CA9978[];   // 0x0000000149CA9978
extern char g_0000000149CA9998[];   // 0x0000000149CA9998
extern char g_0000000149CA99B8[];   // 0x0000000149CA99B8
bool sub_00000001442B1780(void(*)(void*,void*,void*,int), void*, bool*);   // 0x00000001442B1780
void sub_00000001442B2570(void*, void*);   // 0x00000001442B2570
int sub_00000001442B29A0(Object_1442B25F0*);   // 0x00000001442B29A0
int sub_00000001442B2E60(Object_1442B2E60_1*, void**, int, void*, void*);   // 0x00000001442B2E60
// iblis: differs the caller passes 5 arguments
void sub_00000001442B3250(Object_1442B3250_3*);   // 0x00000001442B3250
int sub_00000001442CE7D0(void*, unsigned long long, void*, Object_1442CE7D0*, void*, void*);   // 0x00000001442CE7D0

// 0x00000001442B34B0
int sub_00000001442B34B0(Object_1442B34B0* pArg1, void* pArg2, unsigned int nArg3, void* pArg4, int nArg5)
{
    unsigned long long nLocal5 = (unsigned long long)pArg2;
    void* pLocal6 = &((char*)pArg2)[nArg3];
    if (!pArg2 && !nArg3)
    {
        pArg1->n1A4 = 1;
        return 0;
    }
    pArg1->n1A4 = 0;
    if (!pArg1->p1C0)
    {
        int nLocal1 = sub_00000001442B29A0((Object_1442B25F0*)pArg1);
        if (nLocal1)
        {
            return nLocal1;
        }
    }
    int aLocal7[8];
    int nLocal8;
    int nLocal2 = sub_00000001442CE7D0(pArg2, (unsigned long long)nArg3, aLocal7, (Object_1442CE7D0*)(&nLocal8), pArg1->p108, pArg1->p110);
    if (nLocal2)
    {
        return nLocal2;
    }
    if (pArg1->n1B8)
    {
        if (nLocal8 > 0)
        {
            int nLocal9 = 0;
            for (; nLocal9 < nLocal8; ++nLocal9)
            {
                void* pLocal10 = (void*)nLocal5;
                unsigned int nLocal11 = aLocal7[nLocal9];
                if ((void*)nLocal5 < pArg2 || nLocal11 > (unsigned int)(int)(long long)((char*)pLocal6 - nLocal5))
                {
                    sub_00000001442B2570(pArg1, g_0000000149CA9958);
                    return 7;
                }
                if (!pArg1->n1D8)
                {
                    if (pArg1->n548 < 6)
                    {
                        sub_00000001442B3250((Object_1442B3250_3*)pArg1);
                    }
                    else
                    {
                        sub_00000001442B2570(pArg1, g_0000000149CA9978);
                        return 1;
                    }
                }
                nLocal2 = sub_00000001442B2E60((Object_1442B2E60_1*)pArg1, &pLocal10, nLocal11, pArg4, (void*)(long long)nArg5);
                if (nLocal2)
                {
                    return nLocal2;
                }
                nLocal5 += (unsigned long long)nLocal11;
            }
        }
        else
        {
            if (!pArg1->n1D8)
            {
                if (pArg1->n548 < 6)
                {
                    sub_00000001442B3250((Object_1442B3250_3*)pArg1);
                }
                else
                {
                    sub_00000001442B2570(pArg1, g_0000000149CA9998);
                    return 1;
                }
            }
            nLocal2 = sub_00000001442B2E60((Object_1442B2E60_1*)pArg1, &pArg2, nArg3, pArg4, (void*)(long long)nArg5);
            if (nLocal2)
            {
                return nLocal2;
            }
        }
    }
    else
    {
        if (nLocal8 > 0)
        {
            int nLocal12 = 0;
            for (; nLocal12 < nLocal8; ++nLocal12)
            {
                void* pLocal13 = (void*)nLocal5;
                unsigned int nLocal14 = aLocal7[nLocal12];
                if ((void*)nLocal5 < pArg2 || nLocal14 > (unsigned int)(int)(long long)((char*)pLocal6 - nLocal5))
                {
                    sub_00000001442B2570(pArg1, g_0000000149CA99B8);
                    return 7;
                }
                int nLocal3 = sub_00000001442B2E60((Object_1442B2E60_1*)pArg1, &pLocal13, nLocal14, pArg4, (void*)(long long)nArg5);
                if (nLocal3)
                {
                    return nLocal3;
                }
                nLocal5 += (unsigned long long)nLocal14;
            }
        }
        else
        {
            while ((void*)nLocal5 < pLocal6)
            {
                int nLocal15 = (int)(long long)((char*)pLocal6 - nLocal5);
                int nLocal4 = sub_00000001442B2E60((Object_1442B2E60_1*)pArg1, (void**)(&nLocal5), nLocal15, pArg4, (void*)(long long)nArg5);
                if (nLocal4)
                {
                    return nLocal4;
                }
                while ((void*)nLocal5 < pLocal6)
                {
                    unsigned char nLocal16 = (unsigned char)sub_00000001442B1780((void(*)(void*,void*,void*,int))pArg1->p108, pArg1->p110, (bool*)nLocal5);
                    if (nLocal16)
                    {
                        break;
                    }
                    ++nLocal5;
                }
            }
        }
    }
    return nLocal2;
}
