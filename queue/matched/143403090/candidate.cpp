// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143403090;
struct Object_143403090
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
int Length(void*);   // 0x00000001433DE010
char sub_00000001433FEE70(int);   // 0x00000001433FEE70
void* sub_000000014342EF70(void*, void*, void*, char, void*);   // 0x000000014342EF70

// 0x0000000143403090
int sub_0000000143403090(Object_143403090* pArg1, void* pArg2, int* pArg3)
{
    if (sub_00000001433FEE70(*pArg3))
        return 2;
    short* pLocal1 = (short*)sub_00000001433DDCB0(pArg2);
    if (!pLocal1)
    {
        *pArg3 = 1;
        return 2;
    }
    int nLocal2 = 1;
    void* pLocal3 = pArg1->p08;
    unsigned char nLocal4 = pArg1->n10;
    void* pLocal5 = &pLocal1[Length(pArg2)];
    sub_000000014342EF70(pLocal3, pLocal1, pLocal5, nLocal4, &nLocal2);
    return nLocal2;
}
