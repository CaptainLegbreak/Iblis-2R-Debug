// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14324CEE0;
struct Object_14324CEE0_1;
struct Object_14324CEE0_2;
struct Object_14324CEE0_2
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_14324CEE0_1
{
    char _unk0x00[0x134];
    unsigned char n134;                     // 0x134
};
struct Object_14324CEE0
{
    Object_14324CEE0_1* p00;                // 0x00
    Object_14324CEE0_2* p08;                // 0x08
    char _unk0x10[0x48CE];
    unsigned char n48DE;                    // 0x48DE
    char _unk0x48DF[0x29];
    int n4908;                              // 0x4908
    int n490C;                              // 0x490C
};

int sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
// iblis: differs the result is used here
int sub_000000014324B2A0(int, int, int, int);   // 0x000000014324B2A0

// 0x000000014324CEE0
void sub_000000014324CEE0(Object_14324CEE0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int* pArg6, int* pArg7)
{
    int nLocal1 = nArg4 - nArg2;
    int nLocal2 = nArg5 - nArg3;
    if (pArg1->p00->n134)
    {
        nLocal1 = 0 - nLocal1;
        nLocal2 = 0 - nLocal2;
    }
    *pArg7 = 0;
    *pArg6 = 0;
    if (!pArg1->n48DE)
        return;
    Object_14324CEE0_2* pLocal3 = pArg1->p08;
    pArg1->p08->n20 = sub_000000014324B2A0(nArg2, nArg3, nArg4, nArg5) + pLocal3->n20;
    if (nLocal1 >= 0)
    {
        if (nLocal2 >= 0)
        {
            if (nLocal1 > nLocal2 << 1)
            {
                *pArg6 = 0;
                *pArg7 = 0;
            }
            else if (nLocal2 > nLocal1 << 1)
            {
                *pArg6 = pArg1->n4908;
                *pArg7 = pArg1->n490C;
            }
            else
            {
                *pArg6 = sub_00000001431FBA20(0xB333, pArg1->n4908);
                *pArg7 = sub_00000001431FBA20(0x4CCD, pArg1->n490C);
            }
        }
        else if (nLocal1 > nLocal2 * -2)
        {
            *pArg6 = 0;
            *pArg7 = 0;
        }
        else if (0 - nLocal2 > nLocal1 << 1)
        {
            *pArg6 = 0 - pArg1->n4908;
            *pArg7 = pArg1->n490C;
        }
        else
        {
            *pArg6 = sub_00000001431FBA20(-45874, pArg1->n4908);
            *pArg7 = sub_00000001431FBA20(0x4CCD, pArg1->n490C);
        }
        return;
    }
    if (nLocal2 >= 0)
    {
        if (0 - nLocal1 > nLocal2 << 1)
        {
            *pArg6 = 0;
            *pArg7 = pArg1->n490C << 1;
        }
        else if (nLocal2 > nLocal1 * -2)
        {
            *pArg6 = pArg1->n4908;
            *pArg7 = pArg1->n490C;
        }
        else
        {
            *pArg6 = sub_00000001431FBA20(0xB333, pArg1->n4908);
            *pArg7 = sub_00000001431FBA20(0x1B333, pArg1->n490C);
        }
        return;
    }
    if (0 - nLocal1 > nLocal2 * -2)
    {
        *pArg6 = 0;
        *pArg7 = pArg1->n490C << 1;
        return;
    }
    if (0 - nLocal2 > nLocal1 * -2)
    {
        *pArg6 = 0 - pArg1->n4908;
        *pArg7 = pArg1->n490C;
        return;
    }
    *pArg6 = sub_00000001431FBA20(-45874, pArg1->n4908);
    *pArg7 = sub_00000001431FBA20(0x1B333, pArg1->n490C);
}
