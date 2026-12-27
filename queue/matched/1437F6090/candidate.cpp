// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437F39C0;
struct Object_1438029F0;
struct Stream_140B5F460;
struct Object_1437F6090;
struct Object_1437F6090_1;
struct Object_1437F6090_2;
struct Object_1437F6090_3;
struct Object_1437F6090_4;
struct Object_1437F6090_2
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_1437F6090_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_1437F6090
{
    Object_1437F6090_4* p00;            // 0x00
    char _unk0x08[0x48];
    void* p50;                          // 0x50
    char _unk0x58[0x2C];
    unsigned int n84;                   // 0x84
    unsigned int n88;                   // 0x88
    char _unk0x8C[0x8];
    unsigned int n94;                   // 0x94
    char _unk0x98[0x4];
    unsigned int n9C;                   // 0x9C
    char _unk0xA0[0x1C];
    Object_1437F6090_2 aBC[573];
    Object_1437F6090_3 a9B0[846];
    void* p16E8;                        // 0x16E8
    int n16F0;                          // 0x16F0
    unsigned int n16F4;                 // 0x16F4
    void* p16F8;                        // 0x16F8
    char _unk0x1700[0xC];
    int n170C;                          // 0x170C
};
struct Object_1437F6090_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1437F6090_4
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};

void sub_00000001437F39C0(Object_1437F39C0*);   // 0x00000001437F39C0
void sub_00000001437F6E80(Stream_140B5F460*);   // 0x00000001437F6E80
void sub_00000001437FF250(Object_1438029F0*, void*, int, int);   // 0x00000001437FF250

extern unsigned char g_000000014827B400[];   // 0x000000014827B400
extern unsigned char g_000000014827B500[];   // 0x000000014827B500

// 0x00000001437F6090
int sub_00000001437F6090(Object_1437F6090* pArg1, int nArg2)
{
    for (;;)
    {
        if (pArg1->n9C <= 258)
        {
            sub_00000001437F39C0((Object_1437F39C0*)pArg1);
            if (pArg1->n9C <= 258 && !nArg2)
            {
                return 0;
            }
            if (!pArg1->n9C)
            {
                break;
            }
        }
        pArg1->n88 = 0;
        if (pArg1->n9C >= 3 && pArg1->n94 > 0)
        {
            unsigned long long nLocal1 = (unsigned long long)((char*)pArg1->p50 + pArg1->n94 + -1);
            int nLocal2 = ((Object_1437F6090_1*)nLocal1)->n00;
            if (nLocal2 == *(unsigned char*)((char*)((void*)(++nLocal1)) + 0) && nLocal2 == *(unsigned char*)((char*)((void*)(++nLocal1)) + 0) && nLocal2 == *(unsigned char*)((char*)((void*)(++nLocal1)) + 0))
            {
                void* pLocal3 = (char*)pArg1->p50 + pArg1->n94 + 258;
                do
                {
                } while (nLocal2 == *(unsigned char*)((char*)((void*)(++nLocal1)) + 0) && nLocal2 == *(unsigned char*)((char*)((void*)(++nLocal1)) + 0) && nLocal2 == *(unsigned char*)((char*)((void*)(++nLocal1)) + 0) && nLocal2 == *(unsigned char*)((char*)((void*)(++nLocal1)) + 0) && nLocal2 == *(unsigned char*)((char*)((void*)(++nLocal1)) + 0) && nLocal2 == *(unsigned char*)((char*)((void*)(++nLocal1)) + 0) && nLocal2 == *(unsigned char*)((char*)((void*)(++nLocal1)) + 0) && nLocal2 == *(unsigned char*)((char*)((void*)(++nLocal1)) + 0) && (void*)nLocal1 < pLocal3);
                pArg1->n88 = 258 - (int)(long long)((char*)pLocal3 - nLocal1);
                if (pArg1->n88 > pArg1->n9C)
                {
                    pArg1->n88 = pArg1->n9C;
                }
            }
        }
        int nLocal7;
        if (pArg1->n88 >= 3)
        {
            unsigned char nLocal4 = (unsigned char)(pArg1->n88 - 3);
            unsigned short nLocal5 = 1;
            ((unsigned short*)pArg1->p16F8)[pArg1->n16F4] = nLocal5;
            ((unsigned char*)pArg1->p16E8)[pArg1->n16F4] = nLocal4;
            ++pArg1->n16F4;
            --nLocal5;
            ++pArg1->aBC[g_000000014827B400[(unsigned int)nLocal4] + 257].n00;
            int nLocal6;
            if (nLocal5 < 256)
            {
                nLocal6 = g_000000014827B500[(unsigned int)nLocal5];
            }
            else
            {
                nLocal6 = g_000000014827B500[(nLocal5 >> 7) + 256];
            }
            ++pArg1->a9B0[nLocal6].n00;
            nLocal7 = pArg1->n16F4 == pArg1->n16F0 - 1;
            pArg1->n9C -= pArg1->n88;
            pArg1->n94 += pArg1->n88;
            pArg1->n88 = 0;
        }
        else
        {
            unsigned char nLocal8 = ((unsigned char*)pArg1->p50)[pArg1->n94];
            ((unsigned short*)pArg1->p16F8)[pArg1->n16F4] = 0;
            ((unsigned char*)pArg1->p16E8)[pArg1->n16F4] = nLocal8;
            ++pArg1->n16F4;
            ++pArg1->aBC[(unsigned int)nLocal8].n00;
            nLocal7 = pArg1->n16F4 == pArg1->n16F0 - 1;
            --pArg1->n9C;
            ++pArg1->n94;
        }
        if (nLocal7)
        {
            sub_00000001437FF250((Object_1438029F0*)pArg1, (int)pArg1->n84 >= 0 ? &((char*)pArg1->p50)[pArg1->n84] : 0, pArg1->n94 - pArg1->n84, 0);
            pArg1->n84 = pArg1->n94;
            sub_00000001437F6E80((Stream_140B5F460*)pArg1->p00);
            if (!pArg1->p00->n18)
            {
                return 0;
            }
        }
    }
    pArg1->n170C = 0;
    if (nArg2 == 4)
    {
        sub_00000001437FF250((Object_1438029F0*)pArg1, (int)pArg1->n84 >= 0 ? &((char*)pArg1->p50)[pArg1->n84] : 0, pArg1->n94 - pArg1->n84, 1);
        pArg1->n84 = pArg1->n94;
        sub_00000001437F6E80((Stream_140B5F460*)pArg1->p00);
        if (!pArg1->p00->n18)
        {
            return 2;
        }
        return 3;
    }
    if (pArg1->n16F4)
    {
        sub_00000001437FF250((Object_1438029F0*)pArg1, (int)pArg1->n84 >= 0 ? &((char*)pArg1->p50)[pArg1->n84] : 0, pArg1->n94 - pArg1->n84, 0);
        pArg1->n84 = pArg1->n94;
        sub_00000001437F6E80((Stream_140B5F460*)pArg1->p00);
        if (!pArg1->p00->n18)
        {
            return 0;
        }
    }
    return 1;
}
