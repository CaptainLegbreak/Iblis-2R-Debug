// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143447C00;
struct Object_143447C00_1;
struct Object_143447C00_2;
struct Object_143447C00_2
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned short* p30;                    // 0x30
};
struct Object_143447C00_1
{
    char _unk0x00[0x8];
    Object_143447C00_2* p08;                // 0x08
};
struct Object_143447C00
{
    char _unk0x00[0x10];
    Object_143447C00_1* p10;                // 0x10
    char _unk0x18[0x18];
    long long n30;                          // 0x30
    long long n38;                          // 0x38
    int n40;                                // 0x40
    int n44;                                // 0x44
};

int sub_0000000143417F50(void*);   // 0x0000000143417F50

// 0x0000000143447C00
int sub_0000000143447C00(Object_143447C00* pArg1)
{
    int nLocal1;
    if (pArg1->n44 != -1)
    {
        nLocal1 = pArg1->n44;
        pArg1->n44 = -1;
        return nLocal1;
    }
    int nLocal2;
    if (pArg1->p10->p08->n28 < pArg1->p10->p08->n2C && pArg1->p10->p08->p30[pArg1->p10->p08->n28] < 0xD800)
    {
        nLocal2 = pArg1->p10->p08->p30[pArg1->p10->p08->n28];
        ++pArg1->p10->p08->n28;
    }
    else
        nLocal2 = sub_0000000143417F50(pArg1->p10->p08);
    nLocal1 = nLocal2;
    if (nLocal1 == -1)
        return nLocal1;
    if (nLocal1 == 13 || nLocal1 == 133 || nLocal1 == 0x2028 || nLocal1 == 10 && pArg1->n40 != 13)
    {
        ++pArg1->n30;
        pArg1->n38 = 0;
    }
    else if (nLocal1 != 10)
        ++pArg1->n38;
    pArg1->n40 = nLocal1;
    return nLocal1;
}
