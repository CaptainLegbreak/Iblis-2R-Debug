// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143439D90;
struct Object_14343E780;
struct Object_143439D90
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int* p18;                               // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
};

extern char g_00000001481DBF08[];   // 0x00000001481DBF08
extern char g_00000001481DC018[];   // 0x00000001481DC018
void sub_0000000143439D90(Object_143439D90*);   // 0x0000000143439D90
bool sub_000000014343E780(Object_14343E780*, int*);   // 0x000000014343E780
void* sub_0000000143441C40(void*);   // 0x0000000143441C40
char sub_0000000143442040(int);   // 0x0000000143442040
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x000000014343A070
void* sub_000000014343A070(Object_143439D90* pArg1, unsigned short* pArg2, int nArg3, int nArg4, int* pArg5)
{
    sub_0000000143441C40(pArg1);
    pArg1->p00 = g_00000001481DBF08;
    pArg1->p08 = g_00000001481DC018;
    pArg1->n10 = 1;
    pArg1->n14 = 17;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->n30 = 0;
    pArg1->n34 = 0;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->n50 = 0;
    if (sub_0000000143442040(*pArg5))
        sub_0000000143439D90(pArg1);
    else if (nArg4 != 0 || !pArg2 || nArg3 < 1)
    {
        *pArg5 = 1;
        sub_0000000143439D90(pArg1);
    }
    else
    {
        sub_000000014343E780((Object_14343E780*)pArg1, pArg5);
        if (sub_0000000143442040(*pArg5))
            sub_0000000143439D90(pArg1);
        else
        {
            int nLocal1 = pArg2[0] & 0x8000 ? 2 : 1;
            int nLocal2 = nLocal1 == 1 ? pArg2[0] : pArg2[1];
            pArg1->n10 = ((pArg2[0] & 0x7FFF) - nLocal2) / 2 + nLocal2;
            pArg1->n14 = pArg1->n10 + 1;
            pArg1->p18 = (int*)sub_000000014533DA20((void*)((long long)pArg1->n14 << 2));
            if (!pArg1->p18 || sub_0000000143442040(*pArg5))
                sub_0000000143439D90(pArg1);
            else
            {
                int nLocal3 = 0;
                for (; nLocal3 < nLocal2; ++nLocal3)
                {
                    pArg1->p18[nLocal3] = pArg2[nLocal3 + nLocal1];
                }
                nLocal3 = nLocal2;
                for (; nLocal3 < pArg1->n10; ++nLocal3)
                {
                    pArg1->p18[nLocal3] = (pArg2[nLocal1 + nLocal2 + (nLocal3 - nLocal2) * 2] << 16) + pArg2[nLocal1 + nLocal2 + (nLocal3 - nLocal2) * 2 + 1];
                }
                pArg1->p18[pArg1->n10] = 0x110000;
                ++pArg1->n10;
            }
        }
    }
    return pArg1;
}
