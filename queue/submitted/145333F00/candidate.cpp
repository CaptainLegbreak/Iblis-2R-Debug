// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E8 : unsigned char {};
struct Object_145333280;
struct Object_145333CF0;
struct Object_145333F00;
struct Object_145333F00_1;
struct Object_145333F00_2;
struct Object_145333F00_3;
struct Object_145333F00
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
};
struct Object_145333F00_1
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xFF];
    unsigned char n10C;                 // 0x10C
};
struct Object_145333F00_2
{
    unsigned short n00;                 // 0x00
    E8 n02;                             // 0x02
    E8 n03;                             // 0x03
    unsigned int n04;                   // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_145333F00_3
{
    void* _unk0x00[7];
};
struct Interface_145333F00
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};

extern Object_145333280* g_000000014B89C070;   // 0x000000014B89C070
extern void* g_000000014B89C080;   // 0x000000014B89C080
int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050
void* sub_0000000145333720(void*);   // 0x0000000145333720
bool sub_0000000145333750(void*, void const*, unsigned long long);   // 0x0000000145333750
void sub_0000000145333790(void*);   // 0x0000000145333790
bool sub_0000000145333CF0(Object_145333CF0*, int);   // 0x0000000145333CF0
bool sub_0000000145333D90(void**, unsigned int*, void*, int);   // 0x0000000145333D90
unsigned char sub_0000000145333E80(void*, void*, int);   // 0x0000000145333E80

// 0x0000000145333F00
int sub_0000000145333F00(Object_145333F00* pArg1)
{
    int nLocal1 = 0x800;
    void* pLocal2 = 0;
    unsigned int nLocal3 = 0;
    void* pLocal4 = 0;
    unsigned int nLocal5 = 0;
    Object_145333F00_3 tLocal15 = {};
    int nLocal6 = 0;
    Object_145333F00_2* pLocal7 = 0;
    void* pLocal8 = 0;
    void* pLocal9 = 0;
    void* pLocal10 = 0;
    void* pLocal11 = 0;
    void* pLocal12 = 0;
    int nLocal13 = 0;
    Object_145333F00_1* pLocal14 = (Object_145333F00_1*)pArg1->p18;
    if (pLocal14->n00 != 0x504D57)
    {
        nLocal1 = 0x801;
        sub_00000001417D5050((void*)"Invalid magic for core\n");
        goto L_5334363;
    }
    if ((unsigned long long)pLocal14->n04 + 268 > pArg1->n08)
    {
        nLocal1 = 0x802;
        sub_00000001417D5050((void*)"Invalid size for core\n");
        goto L_5334363;
    }
    sub_00000001417D5050((void*)"Validated core\n");
    nLocal3 = pLocal14->n08;
    if (!sub_0000000145333D90(&pLocal2, &nLocal3, &pLocal14->n10C, pLocal14->n04))
    {
        nLocal1 = 0x803;
        sub_00000001417D5050((void*)"Decompress core failed\n");
        goto L_5334363;
    }
    sub_00000001417D5050((void*)"Decompressed core (0x%X bytes)\n", pLocal14->n08);
    if (!sub_0000000145333E80(&pLocal14->n0C, pLocal2, nLocal3))
    {
        nLocal1 = 0x804;
        sub_00000001417D5050((void*)"Validate core signature failed\n");
        goto L_5334363;
    }
    sub_00000001417D5050((void*)"Core signature validated\n");
    ((Interface_145333F00*)g_000000014B89C070)->vf2(pArg1);
    pArg1 = 0;
    pLocal7 = (Object_145333F00_2*)pLocal2;
    sub_00000001417D5050((void*)"Self-Load core: LoaderSize: 0x%X VirtualSize: 0x%X\n", pLocal7->n00, pLocal7->n04);
    if ((unsigned int)pLocal7->n00 > nLocal3 || pLocal7->n04 > 0x100000)
    {
        nLocal1 = 0x805;
        sub_00000001417D5050((void*)"Loader specifications invalid\n");
        goto L_5334363;
    }
    if (pLocal7->n03 != (E8)2)
    {
        nLocal1 = 0x806;
        sub_00000001417D5050((void*)"Invalid loader architecture for this client: %d\n", (int)pLocal7->n03);
        goto L_5334363;
    }
    if (pLocal7->n02 != (E8)1)
    {
        nLocal1 = 0x807;
        sub_00000001417D5050((void*)"Invalid loader platform for this client: %d\n", (int)pLocal7->n02);
        goto L_5334363;
    }
    nLocal5 = pLocal7->n00 + pLocal7->n04;
    pLocal4 = sub_0000000145333720((void*)(unsigned long long)nLocal5);
    if (!pLocal4)
    {
        nLocal1 = 0x808;
        sub_00000001417D5050((void*)"Failed to allocate executable mem\n");
        goto L_5334363;
    }
    if (!sub_0000000145333CF0((Object_145333CF0*)(&tLocal15), nLocal5))
    {
        nLocal1 = 0x809;
        sub_00000001417D5050((void*)"Failed to prepare parameters\n");
        goto L_5334363;
    }
    g_000000014B89C080 = pLocal2;
    pLocal2 = 0;
    sub_00000001417D5050((void*)"Invoking core\n");
    pLocal8 = &pLocal7->n08;
    pLocal9 = &((char*)pLocal8)[(unsigned int)pLocal7->n00];
    pLocal10 = pLocal4;
    pLocal11 = &((char*)pLocal10)[(unsigned int)pLocal7->n00];
    pLocal12 = pLocal10;
    if (!sub_0000000145333750(pLocal10, pLocal8, (unsigned long long)(unsigned int)pLocal7->n00))
    {
        nLocal1 = 0x80A;
        sub_00000001417D5050((void*)"Failed to write exec memory!\n");
        goto L_5334363;
    }
    nLocal13 = ((int (*)(void*, void*, void*, void*))pLocal12)(pLocal9, pLocal11, &tLocal15, &nLocal6);
    if (nLocal13)
    {
        nLocal1 = 0x80B;
        sub_00000001417D5050((void*)"WMF Self-Loader failed: %u\n", nLocal13);
        goto L_5334363;
    }
    sub_00000001417D5050((void*)"Core loader exited with code %u\n", nLocal6);
    nLocal1 = nLocal6;
L_5334363:;
    if (pArg1)
    {
        ((Interface_145333F00*)g_000000014B89C070)->vf2(pArg1);
    }
    if (pLocal2)
    {
        ((Interface_145333F00*)g_000000014B89C070)->vf2(pLocal2);
    }
    if (pLocal4)
    {
        sub_0000000145333790(pLocal4);
    }
    if (g_000000014B89C080)
    {
        ((Interface_145333F00*)g_000000014B89C070)->vf2(g_000000014B89C080);
        g_000000014B89C080 = 0;
    }
    return nLocal1;
}
