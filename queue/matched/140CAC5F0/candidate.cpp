// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct Object_140A36750_1;
struct Object_140D8CB70;
struct Object_140CAC5F0;
struct Object_140CAC5F0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void sub_0000000140A36750(ROOM*, Object_140A36750_1*, int, int, ROOM**);   // 0x0000000140A36750
void* sub_0000000140CA4310(void*, void*, int, int, int, int, int, int, void*, unsigned short);   // 0x0000000140CA4310
void sub_0000000140CAC560(void*, void*);   // 0x0000000140CAC560
int sub_0000000140D8C3A0(void*, ROOM*, Object_140D8CB70*, int, int*, int*, int);   // 0x0000000140D8C3A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CAC5F0
void* sub_0000000140CAC5F0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, unsigned char nArg8)
{
    if (!nArg3 && !nArg4 && !sub_0000000140D8C3A0(pArg1, (ROOM*)pArg2, 0, nArg6, &nArg3, &nArg4, 1))
    {
        return 0;
    }
    unsigned short nLocal1 = 0x562;
    if (nArg8)
    {
        nLocal1 = (unsigned short)(nLocal1 | 0x1008);
    }
    void* pLocal2 = sub_0000000140CA4310(pArg1, pArg2, nArg3, nArg4, nArg6, 1, nArg5, -1, pArg7, nLocal1);
    if (!pLocal2)
    {
        int nLocal3 = 5;
        pLocal2 = sub_0000000140CA4310(pArg1, pArg2, nArg3, nArg4, nArg6, 1, nArg5, 5, pArg7, nLocal1);
        if (!pLocal2 && sub_0000000140D8C3A0(pArg1, (ROOM*)pArg2, 0, nArg6, &nArg3, &nArg4, 0))
        {
            pLocal2 = sub_0000000140CA4310(pArg1, pArg2, nArg3, nArg4, nArg6, 1, nArg5, -1, pArg7, nLocal1);
            if (!pLocal2)
            {
                Object_140CAC5F0 tLocal4;
                tLocal4.n00 = nArg3;
                tLocal4.n04 = nArg4;
                void* pLocal5;
                sub_0000000140A36750((ROOM*)pArg2, (Object_140A36750_1*)(&tLocal4), 1, 0x3C01, (ROOM**)(&pLocal5));
                if (pLocal5)
                {
                    pLocal2 = sub_0000000140CA4310(pArg1, pLocal5, tLocal4.n00, tLocal4.n04, nArg6, 1, nArg5, -1, pArg7, nLocal1);
                }
            }
        }
    }
    if (pLocal2)
    {
        sub_0000000140CAC560(pArg1, pLocal2);
    }
    return pLocal2;
}
