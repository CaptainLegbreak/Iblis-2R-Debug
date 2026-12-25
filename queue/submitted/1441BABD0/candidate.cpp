// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441B2160;
struct Object_1441B2510;
struct Object_1441B9950;
struct Object_1441B9A90_1;
struct Object_1441BABD0;
struct Object_1441BABD0_1;
struct Object_1441BABD0_2;
struct Object_1441BABD0_3;
struct Object_1441BABD0_4;
struct Object_1441BABD0_5;
struct Object_1441BABD0_6;
struct Object_1441BABD0_7;
struct Object_1441BABD0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};
struct Object_1441BABD0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x68];
    void* p70;                          // 0x70
};
struct Object_1441BABD0_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x18];
    void* p20;                          // 0x20
};
struct Object_1441BABD0_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1441BABD0_4
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_1441BABD0_5
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
    int n0C;                            // 0x0C
};
struct Object_1441BABD0_6
{
    char _unk0x00[0x20];
    long long a20[64];
    int a220[64];
    long long a320[1];
};
struct Object_1441BABD0_7
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

extern char g_0000000148A22428[];   // 0x0000000148A22428
void sub_00000001441B2160(Object_1441B2160*, void*, int);   // 0x00000001441B2160
int sub_00000001441B2510(Object_1441B2510*, int);   // 0x00000001441B2510
void* sub_00000001441B9950(void*, Object_1441B9950*, int);   // 0x00000001441B9950
int sub_00000001441B9A90(void*, Object_1441B9A90_1*);   // 0x00000001441B9A90

// 0x00000001441BABD0
int sub_00000001441BABD0(void* pArg1, Object_1441BABD0* pArg2, Object_1441BABD0_3* pArg3)
{
    Object_1441BABD0_1* pLocal2 = (Object_1441BABD0_1*)pArg2->p50;
    Object_1441BABD0_4* pLocal3 = (Object_1441BABD0_4*)pLocal2->p70;
    Object_1441BABD0_2* pLocal4 = (Object_1441BABD0_2*)pLocal2->p00;
    Object_1441BABD0_6* pLocal5 = (Object_1441BABD0_6*)pLocal4->p20;
    void* pLocal6 = &pArg2->n08;
    int nLocal1 = sub_00000001441B9A90(pArg1, (Object_1441B9A90_1*)pArg2);
    if (nLocal1)
    {
        return nLocal1;
    }
    sub_00000001441B2160((Object_1441B2160*)pLocal6, pArg3->p00, pArg3->n08);
    if (sub_00000001441B2510((Object_1441B2510*)pLocal6, 1))
    {
        return -135;
    }
    int nLocal7 = sub_00000001441B2510((Object_1441B2510*)pLocal6, pLocal3->n18);
    if (nLocal7 == -1)
    {
        return -136;
    }
    pArg2->n38 = nLocal7;
    pArg2->n2C = ((Object_1441BABD0_5*)pLocal5->a20[nLocal7])->n00;
    if (pArg2->n2C)
    {
        pArg2->n28 = sub_00000001441B2510((Object_1441B2510*)pLocal6, 1);
        pArg2->n30 = sub_00000001441B2510((Object_1441B2510*)pLocal6, 1);
        if (pArg2->n30 == -1)
        {
            return -136;
        }
    }
    else
    {
        pArg2->n28 = 0;
        pArg2->n30 = 0;
    }
    pArg2->p40 = pArg3->p18;
    pArg2->p48 = pArg3->p20;
    pArg2->n3C = pArg3->n10;
    pArg2->n34 = ((int*)pLocal5)[pArg2->n2C];
    pArg2->p00 = sub_00000001441B9950(pArg1, (Object_1441B9950*)pArg2, (int)((long long)pLocal4->n04 << 3));
    if (!pArg2->p00)
    {
        return -139;
    }
    int nLocal8 = 0;
    for (; nLocal8 < pLocal4->n04; ++nLocal8)
    {
        ((long long*)pArg2->p00)[nLocal8] = (long long)sub_00000001441B9950(pArg1, (Object_1441B9950*)pArg2, (int)((long long)pArg2->n34 << 2));
        if (!((long long*)pArg2->p00)[nLocal8])
        {
            return -139;
        }
    }
    int nLocal9 = pLocal5->a220[((Object_1441BABD0_5*)pLocal5->a20[nLocal7])->n0C];
    return ((int (*)(void*, void*, void*))((Object_1441BABD0_7*)((long long*)g_0000000148A22428)[nLocal9])->p20)(pArg1, pArg2, (void*)pLocal5->a320[((Object_1441BABD0_5*)pLocal5->a20[nLocal7])->n0C]);
}
