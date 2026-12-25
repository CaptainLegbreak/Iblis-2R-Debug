// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444CEE80;
struct Object_1444CEE80_1;
struct Object_1444CEE80_2;
struct Object_1444CEE80
{
    char _unk0x00[0x2D3B0];
    unsigned char n2D3B0;               // 0x2D3B0
    char _unk0x2D3B1[0x84A77];
    unsigned char nB1E28;               // 0xB1E28
    char _unk0xB1E29[0xFEF];
    int nB2E18;                         // 0xB2E18
    char _unk0xB2E1C[0x10];
    int nB2E2C;                         // 0xB2E2C
};
struct Object_1444CEE80_1
{
    char _unk0x00[0x78];
    int n78;                            // 0x78
};
struct Object_1444CEE80_2
{
    char _unk0x00[0xC0];
    long long nC0;                      // 0xC0
    char _unk0xC8[0x18];
    int nE0;                            // 0xE0
    int nE4;                            // 0xE4
    char _unk0xE8[0x40];
    void* p128;                         // 0x128
};

int sub_00000001444D1300(void*);   // 0x00000001444D1300

// 0x00000001444CEE80
int sub_00000001444CEE80(Object_1444CEE80* pArg1)
{
    Object_1444CEE80_1* pLocal1 = (Object_1444CEE80_1*)(&pArg1->n2D3B0);
    Object_1444CEE80_2* pLocal2 = (Object_1444CEE80_2*)(&pArg1->nB1E28);
    if (!pLocal1->n78 || (sub_00000001444D1300(pArg1) && pArg1->nB2E18 > pArg1->nB2E2C))
    {
        return 0;
    }
    else
    {
        if (pLocal2->nC0 < 0)
        {
            return 1;
        }
        else
        {
            int nLocal3 = (int)((long long)pLocal1->n78 * (long long)pLocal2->p128 / 100);
            if (pLocal2->nC0 > (long long)nLocal3 && pLocal2->nE0 > 0)
            {
                --pLocal2->nE0;
            }
            else
            {
                if (pLocal2->nC0 <= (long long)nLocal3 && !pLocal2->nE0)
                {
                    pLocal2->nE0 = 1;
                }
            }
            if (pLocal2->nE0 > 0)
            {
                if (pLocal2->nE4 > 0)
                {
                    --pLocal2->nE4;
                    return 1;
                }
                else
                {
                    pLocal2->nE4 = pLocal2->nE0;
                    return 0;
                }
            }
            else
            {
                pLocal2->nE4 = 0;
                return 0;
            }
        }
    }
}
