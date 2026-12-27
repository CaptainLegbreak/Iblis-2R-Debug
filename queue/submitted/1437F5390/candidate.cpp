// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1438029F0;
struct Stream_140B5F460;
struct deflate_state;
struct Object_1437F5390;
struct Object_1437F5390_1;
struct Object_1437F5390_2;
struct Object_1437F5390_3;
struct Object_1437F5390_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_1437F5390_2
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_1437F5390
{
    Object_1437F5390_3* p00;            // 0x00
    char _unk0x08[0x3C];
    int n44;                            // 0x44
    char _unk0x48[0x4];
    int n4C;                            // 0x4C
    void* p50;                          // 0x50
    char _unk0x58[0x8];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    unsigned int n70;                   // 0x70
    char _unk0x74[0x8];
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    unsigned int n84;                   // 0x84
    unsigned int n88;                   // 0x88
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    unsigned int n94;                   // 0x94
    int n98;                            // 0x98
    unsigned int n9C;                   // 0x9C
    unsigned int nA0;                   // 0xA0
    char _unk0xA4[0x4];
    unsigned int nA8;                   // 0xA8
    char _unk0xAC[0x4];
    int nB0;                            // 0xB0
    char _unk0xB4[0x8];
    Object_1437F5390_1 aBC[573];
    Object_1437F5390_2 a9B0[846];
    void* p16E8;                        // 0x16E8
    int n16F0;                          // 0x16F0
    unsigned int n16F4;                 // 0x16F4
    void* p16F8;                        // 0x16F8
    char _unk0x1700[0xC];
    int n170C;                          // 0x170C
};
struct Object_1437F5390_3
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};

void sub_00000001437F39C0(void*);   // 0x00000001437F39C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437F6E80(Stream_140B5F460*);   // 0x00000001437F6E80
unsigned int longest_match(deflate_state*, unsigned int);   // 0x00000001437F70A0
void sub_00000001437FF250(Object_1438029F0*, void*, int, int);   // 0x00000001437FF250

extern unsigned char g_000000014827B400[];   // 0x000000014827B400
extern unsigned char g_000000014827B500[];   // 0x000000014827B500

// 0x00000001437F5390
int sub_00000001437F5390(Object_1437F5390* pArg1, int nArg2)
{
    int nLocal6;
    for (;;)
    {
        if (pArg1->n9C < 262)
        {
            sub_00000001437F39C0(pArg1);
            if (pArg1->n9C < 262 && !nArg2)
            {
                return 0;
            }
            if (!pArg1->n9C)
            {
                break;
            }
        }
        unsigned int nLocal1 = 0;
        if (pArg1->n9C >= 3)
        {
            pArg1->n70 = (pArg1->n70 << pArg1->n80 ^ ((unsigned char*)pArg1->p50)[pArg1->n94 + 2]) & pArg1->n7C;
            ((unsigned short*)pArg1->p60)[pArg1->n94 & pArg1->n4C] = ((unsigned short*)pArg1->p68)[pArg1->n70];
            nLocal1 = ((unsigned short*)pArg1->p60)[pArg1->n94 & pArg1->n4C];
            ((unsigned short*)pArg1->p68)[pArg1->n70] = *(unsigned short*)((char*)pArg1 + 148);
        }
        pArg1->nA0 = pArg1->n88;
        pArg1->n8C = pArg1->n98;
        pArg1->n88 = 2;
        if (nLocal1 && pArg1->nA0 < pArg1->nA8 && pArg1->n94 - nLocal1 <= (unsigned int)(pArg1->n44 - 262))
        {
            pArg1->n88 = longest_match((deflate_state*)pArg1, nLocal1);
            if (pArg1->n88 <= 5 && (pArg1->nB0 == 1 || (pArg1->n88 == 3 && pArg1->n94 - pArg1->n98 > 0x1000)))
            {
                pArg1->n88 = 2;
            }
        }
        if (pArg1->nA0 >= 3 && pArg1->n88 <= pArg1->nA0)
        {
            unsigned int nLocal2 = pArg1->n94 + pArg1->n9C - 3;
            unsigned char nLocal3 = (unsigned char)(pArg1->nA0 - 3);
            unsigned short nLocal4 = (unsigned short)(pArg1->n94 - 1 - pArg1->n8C);
            ((unsigned short*)pArg1->p16F8)[pArg1->n16F4] = nLocal4;
            ((unsigned char*)pArg1->p16E8)[pArg1->n16F4] = nLocal3;
            ++pArg1->n16F4;
            --nLocal4;
            ++pArg1->aBC[g_000000014827B400[nLocal3] + 257].n00;
            int nLocal5;
            if (nLocal4 < 256)
            {
                nLocal5 = g_000000014827B500[nLocal4];
            }
            else
            {
                nLocal5 = g_000000014827B500[(nLocal4 >> 7) + 256];
            }
            ++pArg1->a9B0[nLocal5].n00;
            nLocal6 = pArg1->n16F4 == pArg1->n16F0 - 1;
            pArg1->n9C -= pArg1->nA0 - 1;
            pArg1->nA0 -= 2;
            unsigned int nLocal8;
            do
            {
                unsigned int nLocal7 = pArg1->n94 + 1;
                pArg1->n94 = nLocal7;
                if (nLocal7 <= nLocal2)
                {
                    pArg1->n70 = (pArg1->n70 << pArg1->n80 ^ ((unsigned char*)pArg1->p50)[pArg1->n94 + 2]) & pArg1->n7C;
                    ((unsigned short*)pArg1->p60)[pArg1->n94 & pArg1->n4C] = ((unsigned short*)pArg1->p68)[pArg1->n70];
                    nLocal1 = ((unsigned short*)pArg1->p60)[pArg1->n94 & pArg1->n4C];
                    ((unsigned short*)pArg1->p68)[pArg1->n70] = *(unsigned short*)((char*)pArg1 + 148);
                }
                nLocal8 = pArg1->nA0 - 1;
                pArg1->nA0 = nLocal8;
            } while (nLocal8);
            pArg1->n90 = 0;
            pArg1->n88 = 2;
            ++pArg1->n94;
            if (nLocal6)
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
        else
        {
            if (pArg1->n90)
            {
                unsigned char nLocal9 = ((unsigned char*)pArg1->p50)[pArg1->n94 - 1];
                ((unsigned short*)pArg1->p16F8)[pArg1->n16F4] = 0;
                ((unsigned char*)pArg1->p16E8)[pArg1->n16F4] = nLocal9;
                ++pArg1->n16F4;
                ++pArg1->aBC[nLocal9].n00;
                nLocal6 = pArg1->n16F4 == pArg1->n16F0 - 1;
                if (nLocal6)
                {
                    sub_00000001437FF250((Object_1438029F0*)pArg1, (int)pArg1->n84 >= 0 ? &((char*)pArg1->p50)[pArg1->n84] : 0, pArg1->n94 - pArg1->n84, 0);
                    pArg1->n84 = pArg1->n94;
                    sub_00000001437F6E80((Stream_140B5F460*)pArg1->p00);
                }
                ++pArg1->n94;
                --pArg1->n9C;
                if (!pArg1->p00->n18)
                {
                    return 0;
                }
            }
            else
            {
                pArg1->n90 = 1;
                ++pArg1->n94;
                --pArg1->n9C;
            }
        }
    }
    if (pArg1->n90)
    {
        unsigned char nLocal10 = ((unsigned char*)pArg1->p50)[pArg1->n94 - 1];
        ((unsigned short*)pArg1->p16F8)[pArg1->n16F4] = 0;
        ((unsigned char*)pArg1->p16E8)[pArg1->n16F4] = nLocal10;
        ++pArg1->n16F4;
        ++pArg1->aBC[nLocal10].n00;
        nLocal6 = pArg1->n16F4 == pArg1->n16F0 - 1;
        pArg1->n90 = 0;
    }
    pArg1->n170C = pArg1->n94 < 2 ? (int)pArg1->n94 : 2;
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
