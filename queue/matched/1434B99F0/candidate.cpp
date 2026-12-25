// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B9340;
struct Object_1434B99F0;
struct Object_1434B99F0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_1434B9340
{
    char _unk0x00[0x8];
    Object_1434B99F0* p08;                  // 0x08
    char _unk0x10[0x4];
    int n14;                                // 0x14
    char c18;                               // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};

int sub_00000001433D8340(void*, unsigned int);   // 0x00000001433D8340
int sub_00000001433D85A0(void*, int, int);   // 0x00000001433D85A0
int Length(void*);   // 0x00000001433DE010
void sub_00000001434B9340(Object_1434B9340*, int);   // 0x00000001434B9340

// 0x00000001434B99F0
int sub_00000001434B99F0(Object_1434B9340* pArg1)
{
    if (pArg1->n14 >= Length(pArg1->p08->p20))
        return -1;
    void* pLocal1 = pArg1->p08->p20;
    int nLocal2 = sub_00000001433D8340(pLocal1, pArg1->n14);
    void* pLocal3 = pArg1->p08->p20;
    pArg1->n14 = sub_00000001433D85A0(pLocal3, pArg1->n14, 1);
    if (nLocal2 == 13 || nLocal2 == 133 || nLocal2 == 0x2028 || nLocal2 == 10 && pArg1->n24 != 13)
    {
        ++pArg1->n1C;
        pArg1->n20 = 0;
        if (pArg1->c18)
        {
            sub_00000001434B9340(pArg1, 0x10208);
            pArg1->c18 = 0;
        }
    }
    else if (nLocal2 != 10)
        ++pArg1->n20;
    pArg1->n24 = nLocal2;
    return nLocal2;
}
