// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14346F1B0;
struct Object_14346F1B0_1;
struct Object_14346F1B0
{
    int n00;                            // 0x00
};
struct Object_14346F1B0_1
{
    int n00;                            // 0x00
};

extern char g_00000001481EE629[];   // 0x00000001481EE629
int sub_0000000143406590(unsigned char*, int, int, int*);   // 0x0000000143406590
void* sub_0000000143407990(void*, int, void*, void*, int, void*);   // 0x0000000143407990
char sub_0000000143468F30(int);   // 0x0000000143468F30

// 0x000000014346F1B0
void* sub_000000014346F1B0(void* pArg1, int nArg2, void* pArg3, Object_14346F1B0_1* pArg4, char nArg5, Object_14346F1B0* pArg6)
{
    if (sub_0000000143468F30(pArg6->n00))
    {
        return 0;
    }
    int nLocal1;
    if (pArg4)
    {
        nLocal1 = pArg4->n00;
    }
    else
    {
        nLocal1 = 0;
    }
    if (nLocal1 < 0 || (nLocal1 > 0 && !pArg3))
    {
        pArg6->n00 = 1;
        return 0;
    }
    if (!nArg2)
    {
        if (pArg4)
        {
            pArg4->n00 = 0;
        }
        if (nArg5)
        {
            sub_0000000143406590((unsigned char*)pArg3, nLocal1, 0, (int*)pArg6);
            return pArg3;
        }
        else
        {
            return g_00000001481EE629;
        }
    }
    else
    {
        if (nLocal1 < nArg2)
        {
            return sub_0000000143407990(0, 0, pArg4, pArg1, nArg2, pArg6);
        }
        if (!nArg5 && nArg2 <= 0x2AAAAAAA)
        {
            int nLocal2 = nArg2 * 3 + 1;
            if (nLocal1 > nLocal2)
            {
                pArg3 = &((char*)pArg3)[nLocal1 - nLocal2];
                nLocal1 = nLocal2;
            }
        }
        return sub_0000000143407990(pArg3, nLocal1, pArg4, pArg1, nArg2, pArg6);
    }
}
