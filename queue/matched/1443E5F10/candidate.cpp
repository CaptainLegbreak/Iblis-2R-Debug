// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443E5F10;
struct Object_1443E5F10_1;
struct Object_1443E5F10_2;
struct Object_1443E5F10_3;
struct Object_1443E5F10_4;
struct Object_1443E5F10_5;
struct Object_1443E5F10_6;
struct Object_1443E5F10_1
{
    long long _unk0x00[11];
};
struct Object_1443E5F10_2
{
    long long _unk0x00[7];
};
struct Object_1443E5F10
{
    char _unk0x00[0x748];
    Object_1443E5F10_1 a748[51];
    char _unk0x18D0[0x10];
    Object_1443E5F10_2 a18E0[25];
    char _unk0x1E58[0x18];
    int n1E70;                          // 0x1E70
    char _unk0x1E74[0x24];
    void* p1E98;                        // 0x1E98
};
struct Object_1443E5F10_3
{
    void* p00;                          // 0x00
};
struct Object_1443E5F10_4
{
    char _unk0x00[0x48];
    Object_1443E5F10_3* p48;            // 0x48
    int n50;                            // 0x50
    int n54;                            // 0x54
};
struct Object_1443E5F10_5
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_1443E5F10_6
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};


// 0x00000001443E5F10
int sub_00000001443E5F10(Object_1443E5F10* pArg1, Object_1443E5F10_6* pArg2, void* pArg3, int nArg4)
{
    Object_1443E5F10_4* pLocal1 = (Object_1443E5F10_4*)(&pArg1->a748[0]);
    Object_1443E5F10_5* pLocal2 = (Object_1443E5F10_5*)(&pArg1->a18E0[0]);
    void* pLocal3 = (char*)pLocal1->p48->p00 + pLocal1->n50;
    int nLocal4 = pLocal1->n54;
    int nLocal5 = pArg1->n1E70;
    void* pLocal6 = (char*)pArg1->p1E98 + pLocal2->n20;
    int nLocal7 = nLocal5;
    int nLocal8 = (short)(*(unsigned short*)((char*)&nArg4 + 2)) & 7;
    int nLocal9 = (short)(*(unsigned short*)&nArg4) & 7;
    pLocal6 = &((char*)pLocal6)[((short)(*(unsigned short*)&nArg4) >> 3) * nLocal5 + ((short)(*(unsigned short*)((char*)&nArg4 + 2)) >> 3)];
    if (nLocal8 | nLocal9)
    {
        return ((int (*)(void*, int, int, int, void*, int, void*))pArg2->p10)(pLocal6, nLocal7, nLocal8, nLocal9, pLocal3, nLocal4, pArg3);
    }
    else
    {
        return ((int (*)(void*, int, void*, int, void*))pArg2->p08)(pLocal3, nLocal4, pLocal6, nLocal7, pArg3);
    }
}
