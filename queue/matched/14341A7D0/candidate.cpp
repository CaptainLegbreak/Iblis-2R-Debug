// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341A7D0;
struct Object_14341A7D0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    char _unk0x18[0x30];
    unsigned char* p48;                     // 0x48
    char _unk0x50[0x28];
    int n78;                                // 0x78
};

char sub_0000000143417290(int);   // 0x0000000143417290
int sub_0000000143419000(void*, void*);   // 0x0000000143419000
bool sub_00000001434193D0(void*, void*, char);   // 0x00000001434193D0
void* sub_000000014341A520(void*, int, void*, void*, int, void*);   // 0x000000014341A520
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014341A7D0
int sub_000000014341A7D0(Object_14341A7D0* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int* pArg6)
{
    if (sub_0000000143417290(*pArg6))
        return 0;
    if (nArg5 < 0 || !pArg4 && nArg5 > 0)
    {
        *pArg6 = 1;
        return 0;
    }
    int nLocal1 = pArg1->n78;
    int nLocal2 = sub_0000000143419000(&pArg2, (void*)(long long)nLocal1);
    int nLocal3 = sub_0000000143419000(&pArg3, (void*)(long long)nLocal1);
    if (nLocal2 > nLocal3)
    {
        *pArg6 = 8;
        return 0;
    }
    unsigned char* pLocal4 = pArg1->p48;
    int nLocal5;
    if ((long long)nLocal2 < pArg1->n10)
    {
        nLocal5 = 0;
        for (; nLocal5 < 3; ++nLocal5)
        {
            if (!(pLocal4[nLocal2] & 0x80) || (unsigned char)(pLocal4[nLocal2] - 192) < 62 || nLocal2 == 0)
                break;
            --nLocal2;
        }
    }
    if ((long long)nLocal3 < pArg1->n10)
    {
        nLocal5 = 0;
        for (; nLocal5 < 3; ++nLocal5)
        {
            if (!(pLocal4[nLocal3] & 0x80) || (unsigned char)(pLocal4[nLocal3] - 192) < 62 || nLocal3 == 0)
                break;
            --nLocal3;
        }
    }
    int nLocal6 = 0;
    sub_000000014341A520(pArg4, nArg5, &nLocal6, (void*)((long long)nLocal2 + (long long)pArg1->p48), nLocal3 - nLocal2, pArg6);
    sub_00000001434193D0(pArg1, (void*)(long long)nLocal3, 1);
    return nLocal6;
}
