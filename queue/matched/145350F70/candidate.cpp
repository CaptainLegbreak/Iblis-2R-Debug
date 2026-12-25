// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145350F70;
struct Object_145350F70
{
    char* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_145350F70* p10;                  // 0x10
};

int sub_0000000143406590(void*, int, int, void*);   // 0x0000000143406590
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30
int sub_0000000145349820(int, int);   // 0x0000000145349820
int sub_000000014534E150(void*);   // 0x000000014534E150
void* sub_000000014534E1B0(void*, int);   // 0x000000014534E1B0
void* sub_000000014534E230(void*, int);   // 0x000000014534E230
int sub_000000014534E2B0(void*);   // 0x000000014534E2B0
void* sub_000000014534E310(void*);   // 0x000000014534E310
char sub_000000014534EC00(void*, void*, char);   // 0x000000014534EC00
void sub_0000000145350470(void*, void*, void*, int, void*, void*);   // 0x0000000145350470

// 0x0000000145350F70
int sub_0000000145350F70(void* pArg1, unsigned char* pArg2, int nArg3, int* pArg4)
{
    int nLocal1 = 0;
    Object_145350F70* pLocal2 = nullptr;
    void* pLocal3 = nullptr;
    int nLocal4 = nArg3;
    char cLocal5 = 0;
    if (*pArg4 > 0)
        return 0;
    pLocal3 = sub_000000014533DA20((void*)(long long)nLocal4);
    if (!pLocal3)
    {
        *pArg4 = 7;
        return 0;
    }
    if (sub_000000014534E150(pArg1))
        cLocal5 = 1;
    int nLocal6 = sub_000000014534E2B0(pArg1);
    void* pLocal8;
    Object_145350F70* pLocal9;
    for (int nLocal7 = 0; nLocal7 < nLocal6; ++nLocal7)
    {
        char* pLocal10 = (char*)sub_000000014534E1B0(pArg1, nLocal7);
        pLocal8 = sub_000000014534E230(pArg1, nLocal7);
        if (*pLocal10 == 117)
        {
            sub_0000000145350470(pLocal8, &pLocal2, pLocal3, nLocal4, &cLocal5, pArg4);
            if (*pArg4 > 0)
                break;
        }
        else
        {
            pLocal9 = (Object_145350F70*)sub_000000014533DA20((void*)24);
            if (!pLocal9)
            {
                *pArg4 = 7;
                break;
            }
            pLocal9->p00 = pLocal10;
            pLocal9->p08 = pLocal8;
            if (!sub_000000014534EC00(&pLocal2, pLocal9, 0))
            {
                sub_000000014533DB30(pLocal9);
                *pArg4 = 1;
                break;
            }
        }
    }
    if (*pArg4 <= 0)
    {
        pLocal8 = sub_000000014534E310(pArg1);
        if ((int)strlen((const char*)pLocal8) > 0)
        {
            pLocal9 = (Object_145350F70*)sub_000000014533DA20((void*)24);
            if (!pLocal9)
                *pArg4 = 7;
            else
            {
                pLocal9->p00 = (char*)"x";
                pLocal9->p08 = pLocal8;
                if (!sub_000000014534EC00(&pLocal2, pLocal9, 0))
                {
                    sub_000000014533DB30(pLocal9);
                    *pArg4 = 1;
                }
            }
        }
    }
    int nLocal11;
    if (*pArg4 <= 0 && cLocal5)
    {
        nLocal11 = strlen("_POSIX");
        if (nLocal1 < nArg3)
        {
            sub_000000014533D970((void*)"_POSIX", (void*)1);
            memcpy((void*)((long long)pArg2 + (long long)nLocal1), (const void*)"_POSIX", sub_0000000145349820(nLocal11, nArg3 - nLocal1));
        }
        nLocal1 += nLocal11;
    }
    if (*pArg4 <= 0 && pLocal2)
    {
        char cLocal12 = 1;
        pLocal9 = pLocal2;
        do
        {
            if (nLocal1 < nArg3)
            {
                if (cLocal12)
                {
                    pArg2[nLocal1] = 64;
                    cLocal12 = 0;
                }
                else
                    pArg2[nLocal1] = 59;
            }
            ++nLocal1;
            nLocal11 = strlen(pLocal9->p00);
            if (nLocal1 < nArg3)
            {
                sub_000000014533D970(pLocal9->p00, (void*)1);
                memcpy((void*)((long long)pArg2 + (long long)nLocal1), (const void*)pLocal9->p00, sub_0000000145349820(nLocal11, nArg3 - nLocal1));
            }
            nLocal1 += nLocal11;
            if (nLocal1 < nArg3)
                pArg2[nLocal1] = 61;
            ++nLocal1;
            nLocal11 = strlen((const char*)pLocal9->p08);
            if (nLocal1 < nArg3)
            {
                sub_000000014533D970(pLocal9->p08, (void*)1);
                memcpy((void*)((long long)pArg2 + (long long)nLocal1), pLocal9->p08, sub_0000000145349820(nLocal11, nArg3 - nLocal1));
            }
            nLocal1 += nLocal11;
            pLocal9 = pLocal9->p10;
        } while (pLocal9);
    }
    pLocal9 = pLocal2;
    while (pLocal9)
    {
        Object_145350F70* pLocal13 = pLocal9->p10;
        sub_000000014533DB30(pLocal9);
        pLocal9 = pLocal13;
    }
    sub_000000014533DB30(pLocal3);
    if (*pArg4 > 0)
        return 0;
    return sub_0000000143406590(pArg2, nArg3, nLocal1, pArg4);
}
