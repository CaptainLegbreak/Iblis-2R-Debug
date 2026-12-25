// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144475D90;
struct Object_144475D90_1;
struct Object_144475D90
{
    char _unk0x00[0x26E00];
    void* p26E00;                       // 0x26E00
    char _unk0x26E08[0x2008];
    unsigned char n28E10;               // 0x28E10
};
struct Object_144475D90_1
{
    char _unk0x00[0x35C];
    int n35C;                           // 0x35C
    char _unk0x360[0x4];
    int n364;                           // 0x364
};

void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0

// 0x0000000144475D90
int sub_0000000144475D90(Object_144475D90* pArg1)
{
    Object_144475D90_1* pLocal1 = (Object_144475D90_1*)(&pArg1->n28E10);
    int nLocal2 = pLocal1->n364 * pLocal1->n35C;
    pArg1->p26E00 = sub_00000001442BA5D0((void*)(long long)nLocal2, (void*)36);
    if (!pArg1->p26E00)
    {
        return 1;
    }
    return 0;
}
