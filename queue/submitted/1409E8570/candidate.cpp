// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409E8570;
struct Object_1409E8570
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};


// 0x00000001409E8570
void sub_00000001409E8570(void* pArg1, int nArg2)
{
    Object_1409E8570* pLocal1 = (Object_1409E8570*)pArg1;
    int nLocal3;
    if (nArg2)
    {
        int nLocal2 = pLocal1->n48 | 4;
        pLocal1->n48 = nLocal2;
        nLocal3 = nLocal2;
        return;
    }
    int nLocal4 = pLocal1->n48 & 0xFFFFFFFB;
    pLocal1->n48 = nLocal4;
    nLocal3 = nLocal4;
}
