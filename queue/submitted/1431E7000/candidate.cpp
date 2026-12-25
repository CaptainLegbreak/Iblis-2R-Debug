// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431E7000;
struct Object_1431E7000_1;
struct Object_1431E7000_2;
struct Object_1431E7000_3;
struct Object_1431E7250;
struct Object_1431E7000_3
{
    char _unk0x00[0x30];
};
struct Object_1431E7000_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x98];
};
#pragma pack(push, 1)
struct Object_1431E7000_1
{
    char _unk0x00[0xC];
    Object_1431E7000_2* p0C;                // 0x0C
};
#pragma pack(pop)
struct Object_1431E7000
{
    Object_1431E7000_1* p00;                // 0x00
    Object_1431E7000_3* p08;                // 0x08
    Object_1431E7000_3* p10;                // 0x10
};

int sub_00000001431E7250(Object_1431E7250**);   // 0x00000001431E7250
void sub_00000001431E7290(void*, void*, void*);   // 0x00000001431E7290

// 0x00000001431E7000
void sub_00000001431E7000(Object_1431E7000* pArg1)
{
    if (!pArg1->p00)
        return;
    unsigned int nLocal1 = sub_00000001431E7250((Object_1431E7250**)pArg1);
    for (unsigned int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
    {
        Object_1431E7000_2* pLocal3 = &pArg1->p00->p0C[(unsigned long long)nLocal2];
        if (pLocal3->n08 < 0)
            pArg1->p08[(unsigned long long)nLocal2] = pArg1->p10[(unsigned long long)nLocal2];
        else
        {
            Object_1431E7000_3* pLocal4 = &pArg1->p10[pLocal3->n08];
            sub_00000001431E7290(pLocal4, &pArg1->p10[(unsigned long long)nLocal2], &pArg1->p08[(unsigned long long)nLocal2]);
        }
    }
}
