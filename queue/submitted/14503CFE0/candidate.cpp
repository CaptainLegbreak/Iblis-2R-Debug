// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14503CFE0;
struct Object_14503CFE0
{
    long long* p00;                         // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    long long n10;                          // 0x10
    unsigned char n18;                      // 0x18
};

void* sub_0000000144B0BEA0(void*, unsigned char);   // 0x0000000144B0BEA0
void* sub_0000000145039AC0(void*, void*);   // 0x0000000145039AC0

// 0x000000014503CFE0
void* sub_000000014503CFE0(void* pArg1, Object_14503CFE0* pArg2)
{
    int nLocal1 = 27;
    long long nLocal2 = *pArg2->p00;
    --nLocal1;
    char szLocal3[27];
    szLocal3[nLocal1] = 0;
    if (pArg2->n08 & 1)
    {
        int nLocal4 = 4;
        do
        {
            --nLocal4;
            if (nLocal4 == 0)
            {
                --nLocal1;
                szLocal3[nLocal1] = 44;
                nLocal4 = 3;
            }
            if (0 != 1 && 0 - *pArg2->p00 > 0)
            {
                --nLocal1;
                szLocal3[nLocal1] = (char)(48 - nLocal2 % 10);
            }
            else
            {
                --nLocal1;
                szLocal3[nLocal1] = (char)(nLocal2 % 10 + 48);
            }
            nLocal2 /= 10;
        } while (nLocal2 != 0);
    }
    else
    {
        do
        {
            if (0 != 1 && 0 - *pArg2->p00 > 0)
            {
                --nLocal1;
                szLocal3[nLocal1] = (char)(48 - nLocal2 % 10);
            }
            else
            {
                --nLocal1;
                szLocal3[nLocal1] = (char)(nLocal2 % 10 + 48);
            }
            nLocal2 /= 10;
        } while (nLocal2 != 0);
    }
    if (0 != 1 && 0 - *pArg2->p00 > 0)
    {
        --nLocal1;
        szLocal3[nLocal1] = 45;
    }
    long long nLocal5 = pArg2->n10 - (27 - (long long)nLocal1) + 1;
    if (pArg2->n08 & 2)
    {
        sub_0000000145039AC0(pArg1, &szLocal3[nLocal1]);
        while (nLocal5-- > 0)
        {
            sub_0000000144B0BEA0(pArg1, pArg2->n18);
        }
    }
    else
    {
        while (nLocal5-- > 0)
        {
            sub_0000000144B0BEA0(pArg1, pArg2->n18);
        }
        sub_0000000145039AC0(pArg1, &szLocal3[nLocal1]);
    }
    return pArg1;
}
