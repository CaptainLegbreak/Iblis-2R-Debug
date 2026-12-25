// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PoolLock;
struct Object_1436289D0;
struct Object_1436289D0_1;
struct Object_143629D50;
struct Object_143629D50_1;
struct Object_143629E50;
struct Object_1436289D0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
};
struct Object_1436289D0
{
    Object_143629D50_1* ap00[1];            // 0x00
    char _unk0x08[0x78];
};
struct Object_143629E50
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x67];
    int n98;                                // 0x98
    char _unk0x9C[0x1C];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xB0];
    unsigned char n169;                     // 0x169
    unsigned char n16A;                     // 0x16A
};
struct Object_143629D50_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void* sub_00000001436287D0(void*, void*);   // 0x00000001436287D0
int sub_0000000143628C50(void*, void*);   // 0x0000000143628C50
void sub_0000000143629D50(Object_143629D50*, Object_143629D50_1*, int, unsigned char);   // 0x0000000143629D50
void sub_0000000143629E50(Object_143629E50*);   // 0x0000000143629E50
char sub_00000001436306B0(void*, int);   // 0x00000001436306B0
void* sub_0000000143634F60(void*);   // 0x0000000143634F60
void sub_0000000143635460(void*);   // 0x0000000143635460
void* sub_0000000143635620(void*, void*);   // 0x0000000143635620
int sub_0000000143635A40(void*);   // 0x0000000143635A40
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730

// 0x00000001436289D0
void sub_00000001436289D0(Object_143629E50* pArg1, void* pArg2)
{
    unsigned int nLocal1 = 0;
    sub_000000014378F6B0((D2PoolLock*)(&pArg1->n30));
    if (pArg2)
    {
        void* pLocal2 = &pArg1->nB8;
        sub_0000000143635620(pLocal2, &pArg2);
    }
    if (sub_00000001436306B0(&pArg1->n16A, 5))
    {
        if (sub_0000000143635A40(&pArg1->nB8) == pArg1->n98)
        {
            sub_0000000143629E50(pArg1);
            return;
        }
        sub_000000014378F730((D2PoolLock*)(&pArg1->n30));
        return;
    }
    Object_1436289D0 tLocal3;
    while ((unsigned int)sub_0000000143635A40(&pArg1->nB8) > 0)
    {
        Object_1436289D0_1 tLocal4;
        sub_00000001436287D0(pArg1, &tLocal4);
        if (!tLocal4.p00)
            break;
        tLocal3.ap00[(unsigned long long)nLocal1] = *(Object_143629D50_1**)sub_0000000143634F60(&pArg1->nB8);
        tLocal3.ap00[(unsigned long long)nLocal1]->p08 = tLocal4.p00;
        tLocal3.ap00[(unsigned long long)nLocal1]->p10 = tLocal4.p08;
        ++nLocal1;
        sub_0000000143635460(&pArg1->nB8);
    }
    if (sub_0000000143635A40(&pArg1->nB8) == pArg1->n98)
    {
        pArg1->n169 = 1;
        sub_0000000143629E50(pArg1);
        return;
    }
    sub_000000014378F730((D2PoolLock*)(&pArg1->n30));
    for (unsigned int nLocal5 = 0; nLocal5 < nLocal1; ++nLocal5)
    {
        int nLocal6 = sub_0000000143628C50(pArg1, tLocal3.ap00[(unsigned long long)nLocal5]);
        if (nLocal6 != 0)
        {
            for (; nLocal5 < nLocal1; ++nLocal5)
            {
                sub_0000000143629D50((Object_143629D50*)pArg1, tLocal3.ap00[(unsigned long long)nLocal5], nLocal6, 1);
            }
        }
    }
}
