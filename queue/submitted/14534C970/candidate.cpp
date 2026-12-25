// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14534DF00;
struct Object_14534DFF0;

int sub_0000000143406590(void*, int, int, void*);   // 0x0000000143406590
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
bool sub_00000001453458E0(char);   // 0x00000001453458E0
int sub_0000000145349820(int, int);   // 0x0000000145349820
void* sub_000000014534D440(void*, int, void*, void*);   // 0x000000014534D440
void sub_000000014534DF00(Object_14534DF00*);   // 0x000000014534DF00
void* sub_000000014534DFD0(void*);   // 0x000000014534DFD0
void* sub_000000014534DFF0(Object_14534DFF0*, int);   // 0x000000014534DFF0
int sub_000000014534E030(void*);   // 0x000000014534E030
void* sub_000000014534E090(void*);   // 0x000000014534E090
void* sub_000000014534E0B0(void*);   // 0x000000014534E0B0
void* sub_000000014534E0D0(void*, int);   // 0x000000014534E0D0
int sub_000000014534E150(void*);   // 0x000000014534E150
int sub_000000014534E2B0(void*);   // 0x000000014534E2B0
void* sub_000000014534E310(void*);   // 0x000000014534E310
int sub_0000000145350F70(void*, void*, int, void*);   // 0x0000000145350F70

// 0x000000014534C970
int sub_000000014534C970(void* pArg1, char* pArg2, int nArg3, void* pArg4, int* pArg5)
{
    int nLocal1 = 0;
    char cLocal2 = 1;
    Object_14534DFF0* pLocal3 = (Object_14534DFF0*)sub_000000014534D440(pArg1, -1, pArg4, pArg5);
    if (*pArg5 > 0)
        return 0;
    char* pLocal4 = sub_000000014534E030(pLocal3) > 0 ? (char*)sub_000000014534DFF0(pLocal3, 0) : (char*)sub_000000014534DFD0(pLocal3);
    int nLocal5;
    if (strcmp(pLocal4, "und"))
    {
        nLocal5 = strlen(pLocal4);
        if (nLocal5 > 0)
        {
            if (nLocal1 < nArg3)
            {
                sub_000000014533D970(pLocal4, (void*)1);
                memcpy(pArg2, (const void*)pLocal4, sub_0000000145349820(nLocal5, nArg3 - nLocal1));
            }
            nLocal1 += nLocal5;
        }
    }
    pLocal4 = (char*)sub_000000014534E090(pLocal3);
    nLocal5 = strlen(pLocal4);
    char* pLocal6;
    if (nLocal5 > 0)
    {
        if (nLocal1 < nArg3)
            pArg2[nLocal1] = 95;
        ++nLocal1;
        pLocal6 = pLocal4;
        while (*pLocal6)
        {
            if (nLocal1 < nArg3)
            {
                if (pLocal6 == pLocal4)
                    pArg2[nLocal1] = sub_00000001453458E0(*pLocal6);
                else
                    pArg2[nLocal1] = *pLocal6;
            }
            ++nLocal1;
            ++pLocal6;
        }
    }
    pLocal4 = (char*)sub_000000014534E0B0(pLocal3);
    nLocal5 = strlen(pLocal4);
    if (nLocal5 > 0)
    {
        if (nLocal1 < nArg3)
            pArg2[nLocal1] = 95;
        ++nLocal1;
        pLocal6 = pLocal4;
        while (*pLocal6)
        {
            if (nLocal1 < nArg3)
                pArg2[nLocal1] = sub_00000001453458E0(*pLocal6);
            ++nLocal1;
            ++pLocal6;
        }
        cLocal2 = 0;
    }
    int nLocal7 = sub_000000014534E150(pLocal3);
    if (nLocal7 > 0)
    {
        if (cLocal2)
        {
            if (nLocal1 < nArg3)
                pArg2[nLocal1] = 95;
            ++nLocal1;
        }
        for (int nLocal8 = 0; nLocal8 < nLocal7; ++nLocal8)
        {
            pLocal4 = (char*)sub_000000014534E0D0(pLocal3, nLocal8);
            if (nLocal1 < nArg3)
                pArg2[nLocal1] = 95;
            ++nLocal1;
            pLocal6 = pLocal4;
            while (*pLocal6)
            {
                if (nLocal1 < nArg3)
                    pArg2[nLocal1] = sub_00000001453458E0(*pLocal6);
                ++nLocal1;
                ++pLocal6;
            }
        }
    }
    nLocal7 = sub_000000014534E2B0(pLocal3);
    pLocal4 = (char*)sub_000000014534E310(pLocal3);
    if (nLocal7 > 0 || strlen(pLocal4) > 0)
    {
        if (nLocal1 == 0 && nLocal7 > 0)
        {
            if (nLocal1 < nArg3)
            {
                sub_000000014533D970((void*)"und", (void*)1);
                memcpy((void*)((long long)pArg2 + (long long)nLocal1), (const void*)"und", sub_0000000145349820(3, nArg3 - nLocal1));
            }
            nLocal1 += 3;
        }
        nLocal5 = sub_0000000145350F70(pLocal3, (void*)((long long)pArg2 + (long long)nLocal1), nArg3 - nLocal1, pArg5);
        nLocal1 += nLocal5;
    }
    sub_000000014534DF00((Object_14534DF00*)pLocal3);
    return sub_0000000143406590(pArg2, nArg3, nLocal1, pArg5);
}
