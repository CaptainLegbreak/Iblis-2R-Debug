// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DDD10;
struct Object_14342CB80;
struct Object_14342CB80
{
    char _unk0x00[0x8];
    Object_1433DDD10* p08;                  // 0x08
    short* p10;                             // 0x10
    short* p18;                             // 0x18
    short* p20;                             // 0x20
    int n28;                                // 0x28
};

void* sub_00000001433D9820(void*, int);   // 0x00000001433D9820
void sub_00000001433D98A0(Object_1433DDD10*, int);   // 0x00000001433D98A0
int sub_00000001433DDD10(Object_1433DDD10*);   // 0x00000001433DDD10

// 0x000000014342CB80
bool sub_000000014342CB80(Object_14342CB80* pArg1, int nArg2, int* pArg3)
{
    int nLocal1 = (int)(pArg1->p18 - pArg1->p10);
    int nLocal2 = (int)(pArg1->p20 - pArg1->p10);
    Object_1433DDD10* pLocal3 = pArg1->p08;
    sub_00000001433D98A0(pLocal3, nLocal2);
    int nLocal4 = nLocal2 + nArg2;
    int nLocal5 = sub_00000001433DDD10(pArg1->p08) << 1;
    if (nLocal4 < nLocal5)
        nLocal4 = nLocal5;
    if (nLocal4 < 256)
        nLocal4 = 256;
    Object_1433DDD10* pLocal6 = pArg1->p08;
    pArg1->p10 = (short*)sub_00000001433D9820(pLocal6, nLocal4);
    if (!pArg1->p10)
    {
        *pArg3 = 7;
        return false;
    }
    pArg1->p18 = &pArg1->p10[nLocal1];
    pArg1->p20 = &pArg1->p10[nLocal2];
    pArg1->n28 = sub_00000001433DDD10(pArg1->p08) - nLocal2;
    return true;
}
