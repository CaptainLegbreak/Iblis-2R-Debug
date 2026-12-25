// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143807D30;
struct Object_143807D30_1;
struct Object_143807D30_2;
struct Object_143807D30
{
    Object_143807D30_1* p00;            // 0x00
    char _unk0x08[0x4];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x8];
    int n28;                            // 0x28
    char _unk0x2C[0x10];
    unsigned int n3C;                   // 0x3C
    unsigned int n40;                   // 0x40
    char _unk0x44[0x400];
    int n444;                           // 0x444
    unsigned char n448;                 // 0x448
    char _unk0x449[0x80F];
    void* pC58;                         // 0xC58
    void* pC60;                         // 0xC60
    char _unk0xC68[0x8];
    unsigned int nC70;                  // 0xC70
    char _unk0xC74[0xEDDC];
    int nFA50;                          // 0xFA50
};
struct Object_143807D30_1
{
    char _unk0x00[0x18];
    unsigned long long n18;             // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_143807D30_2
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149AF30D0[];   // 0x0000000149AF30D0
extern int g_0000000149AF3A70[];   // 0x0000000149AF3A70
int sub_00000001438064F0(int, void*);   // 0x00000001438064F0

// 0x0000000143807D30
bool sub_0000000143807D30(Object_143807D30* pArg1)
{
    unsigned char nLocal1;
    if (pArg1->n14)
    {
        while (true)
        {
            while (true)
            {
                if (!pArg1->p00->n20)
                {
                    return false;
                }
                if (!pArg1->n10)
                {
                    break;
                }
                ((Object_143807D30_2*)pArg1->p00->n18)->n00 = pArg1->n0C;
                pArg1->nC70 = pArg1->nC70 << 8 ^ ((int*)g_0000000149AF3A70)[pArg1->nC70 >> 24 ^ pArg1->n0C];
                --pArg1->n10;
                ++pArg1->p00->n18;
                --pArg1->p00->n20;
                ++pArg1->p00->n24;
                if (!pArg1->p00->n24)
                {
                    ++pArg1->p00->n28;
                }
            }
            if (pArg1->n444 == pArg1->nFA50 + 1)
            {
                return false;
            }
            if (pArg1->n444 > pArg1->nFA50 + 1)
            {
                return true;
            }
            pArg1->n10 = 1;
            pArg1->n0C = *(unsigned char*)((char*)pArg1 + 64);
            if (pArg1->n3C >= (unsigned int)(pArg1->n28 * 0x186A0))
            {
                return true;
            }
            nLocal1 = (unsigned char)sub_00000001438064F0(pArg1->n3C, &pArg1->n448);
            pArg1->n3C = ((unsigned short*)pArg1->pC58)[pArg1->n3C] | ((unsigned int)((unsigned char*)pArg1->pC60)[pArg1->n3C >> 1] >> (pArg1->n3C << 2 & 4) & 15) << 16;
            if (!pArg1->n18)
            {
                pArg1->n18 = ((int*)g_0000000149AF30D0)[pArg1->n1C];
                ++pArg1->n1C;
                if (pArg1->n1C == 512)
                {
                    pArg1->n1C = 0;
                }
            }
            --pArg1->n18;
            nLocal1 = (unsigned char)(nLocal1 ^ pArg1->n18 == 1);
            ++pArg1->n444;
            if (pArg1->n444 == pArg1->nFA50 + 1)
            {
                continue;
            }
            if (nLocal1 != pArg1->n40)
            {
                pArg1->n40 = nLocal1;
                continue;
            }
            pArg1->n10 = 2;
            if (pArg1->n3C >= (unsigned int)(pArg1->n28 * 0x186A0))
            {
                return true;
            }
            nLocal1 = (unsigned char)sub_00000001438064F0(pArg1->n3C, &pArg1->n448);
            pArg1->n3C = ((unsigned short*)pArg1->pC58)[pArg1->n3C] | ((unsigned int)((unsigned char*)pArg1->pC60)[pArg1->n3C >> 1] >> (pArg1->n3C << 2 & 4) & 15) << 16;
            if (!pArg1->n18)
            {
                pArg1->n18 = ((int*)g_0000000149AF30D0)[pArg1->n1C];
                ++pArg1->n1C;
                if (pArg1->n1C == 512)
                {
                    pArg1->n1C = 0;
                }
            }
            --pArg1->n18;
            nLocal1 = (unsigned char)(nLocal1 ^ pArg1->n18 == 1);
            ++pArg1->n444;
            if (pArg1->n444 == pArg1->nFA50 + 1)
            {
                continue;
            }
            if (nLocal1 != pArg1->n40)
            {
                pArg1->n40 = nLocal1;
                continue;
            }
            pArg1->n10 = 3;
            if (pArg1->n3C >= (unsigned int)(pArg1->n28 * 0x186A0))
            {
                return true;
            }
            nLocal1 = (unsigned char)sub_00000001438064F0(pArg1->n3C, &pArg1->n448);
            pArg1->n3C = ((unsigned short*)pArg1->pC58)[pArg1->n3C] | ((unsigned int)((unsigned char*)pArg1->pC60)[pArg1->n3C >> 1] >> (pArg1->n3C << 2 & 4) & 15) << 16;
            if (!pArg1->n18)
            {
                pArg1->n18 = ((int*)g_0000000149AF30D0)[pArg1->n1C];
                ++pArg1->n1C;
                if (pArg1->n1C == 512)
                {
                    pArg1->n1C = 0;
                }
            }
            --pArg1->n18;
            nLocal1 = (unsigned char)(nLocal1 ^ pArg1->n18 == 1);
            ++pArg1->n444;
            if (pArg1->n444 == pArg1->nFA50 + 1)
            {
                continue;
            }
            if (nLocal1 != pArg1->n40)
            {
                pArg1->n40 = nLocal1;
                continue;
            }
            if (pArg1->n3C >= (unsigned int)(pArg1->n28 * 0x186A0))
            {
                return true;
            }
            nLocal1 = (unsigned char)sub_00000001438064F0(pArg1->n3C, &pArg1->n448);
            pArg1->n3C = ((unsigned short*)pArg1->pC58)[pArg1->n3C] | ((unsigned int)((unsigned char*)pArg1->pC60)[pArg1->n3C >> 1] >> (pArg1->n3C << 2 & 4) & 15) << 16;
            if (!pArg1->n18)
            {
                pArg1->n18 = ((int*)g_0000000149AF30D0)[pArg1->n1C];
                ++pArg1->n1C;
                if (pArg1->n1C == 512)
                {
                    pArg1->n1C = 0;
                }
            }
            --pArg1->n18;
            nLocal1 = (unsigned char)(nLocal1 ^ pArg1->n18 == 1);
            ++pArg1->n444;
            pArg1->n10 = nLocal1 + 4;
            if (pArg1->n3C >= (unsigned int)(pArg1->n28 * 0x186A0))
            {
                return true;
            }
            pArg1->n40 = sub_00000001438064F0(pArg1->n3C, &pArg1->n448);
            pArg1->n3C = ((unsigned short*)pArg1->pC58)[pArg1->n3C] | ((unsigned int)((unsigned char*)pArg1->pC60)[pArg1->n3C >> 1] >> (pArg1->n3C << 2 & 4) & 15) << 16;
            if (!pArg1->n18)
            {
                pArg1->n18 = ((int*)g_0000000149AF30D0)[pArg1->n1C];
                ++pArg1->n1C;
                if (pArg1->n1C == 512)
                {
                    pArg1->n1C = 0;
                }
            }
            --pArg1->n18;
            pArg1->n40 ^= pArg1->n18 == 1;
            ++pArg1->n444;
        }
    }
    else
    {
        while (true)
        {
            while (true)
            {
                if (!pArg1->p00->n20)
                {
                    return false;
                }
                if (!pArg1->n10)
                {
                    break;
                }
                ((Object_143807D30_2*)pArg1->p00->n18)->n00 = pArg1->n0C;
                pArg1->nC70 = pArg1->nC70 << 8 ^ ((int*)g_0000000149AF3A70)[pArg1->nC70 >> 24 ^ pArg1->n0C];
                --pArg1->n10;
                ++pArg1->p00->n18;
                --pArg1->p00->n20;
                ++pArg1->p00->n24;
                if (!pArg1->p00->n24)
                {
                    ++pArg1->p00->n28;
                }
            }
            if (pArg1->n444 == pArg1->nFA50 + 1)
            {
                return false;
            }
            if (pArg1->n444 > pArg1->nFA50 + 1)
            {
                return true;
            }
            pArg1->n10 = 1;
            pArg1->n0C = *(unsigned char*)((char*)pArg1 + 64);
            if (pArg1->n3C >= (unsigned int)(pArg1->n28 * 0x186A0))
            {
                return true;
            }
            nLocal1 = (unsigned char)sub_00000001438064F0(pArg1->n3C, &pArg1->n448);
            pArg1->n3C = ((unsigned short*)pArg1->pC58)[pArg1->n3C] | ((unsigned int)((unsigned char*)pArg1->pC60)[pArg1->n3C >> 1] >> (pArg1->n3C << 2 & 4) & 15) << 16;
            ++pArg1->n444;
            if (pArg1->n444 == pArg1->nFA50 + 1)
            {
                continue;
            }
            if (nLocal1 != pArg1->n40)
            {
                pArg1->n40 = nLocal1;
                continue;
            }
            pArg1->n10 = 2;
            if (pArg1->n3C >= (unsigned int)(pArg1->n28 * 0x186A0))
            {
                return true;
            }
            nLocal1 = (unsigned char)sub_00000001438064F0(pArg1->n3C, &pArg1->n448);
            pArg1->n3C = ((unsigned short*)pArg1->pC58)[pArg1->n3C] | ((unsigned int)((unsigned char*)pArg1->pC60)[pArg1->n3C >> 1] >> (pArg1->n3C << 2 & 4) & 15) << 16;
            ++pArg1->n444;
            if (pArg1->n444 == pArg1->nFA50 + 1)
            {
                continue;
            }
            if (nLocal1 != pArg1->n40)
            {
                pArg1->n40 = nLocal1;
                continue;
            }
            pArg1->n10 = 3;
            if (pArg1->n3C >= (unsigned int)(pArg1->n28 * 0x186A0))
            {
                return true;
            }
            nLocal1 = (unsigned char)sub_00000001438064F0(pArg1->n3C, &pArg1->n448);
            pArg1->n3C = ((unsigned short*)pArg1->pC58)[pArg1->n3C] | ((unsigned int)((unsigned char*)pArg1->pC60)[pArg1->n3C >> 1] >> (pArg1->n3C << 2 & 4) & 15) << 16;
            ++pArg1->n444;
            if (pArg1->n444 == pArg1->nFA50 + 1)
            {
                continue;
            }
            if (nLocal1 != pArg1->n40)
            {
                pArg1->n40 = nLocal1;
                continue;
            }
            if (pArg1->n3C >= (unsigned int)(pArg1->n28 * 0x186A0))
            {
                return true;
            }
            nLocal1 = (unsigned char)sub_00000001438064F0(pArg1->n3C, &pArg1->n448);
            pArg1->n3C = ((unsigned short*)pArg1->pC58)[pArg1->n3C] | ((unsigned int)((unsigned char*)pArg1->pC60)[pArg1->n3C >> 1] >> (pArg1->n3C << 2 & 4) & 15) << 16;
            ++pArg1->n444;
            pArg1->n10 = nLocal1 + 4;
            if (pArg1->n3C >= (unsigned int)(pArg1->n28 * 0x186A0))
            {
                return true;
            }
            pArg1->n40 = sub_00000001438064F0(pArg1->n3C, &pArg1->n448);
            pArg1->n3C = ((unsigned short*)pArg1->pC58)[pArg1->n3C] | ((unsigned int)((unsigned char*)pArg1->pC60)[pArg1->n3C >> 1] >> (pArg1->n3C << 2 & 4) & 15) << 16;
            ++pArg1->n444;
        }
    }
}
