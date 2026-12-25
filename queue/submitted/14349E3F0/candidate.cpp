// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DE4D0;
struct Object_14349E3F0;
struct Object_14349E3F0_1;
struct Object_14349E3F0_2;
struct Object_14349E3F0_2
{
    char _unk0x00[0x40];
};
struct Object_14349E3F0_1
{
    char _unk0x00[0x40];
};
struct Object_14349E3F0
{
    char _unk0x00[0x2];
};
struct Object_1433DE4D0
{
    char _unk0x00[0x40];
};

extern char g_00000001481F3D10[];   // 0x00000001481F3D10
extern int g_0000000148205428;   // 0x0000000148205428
extern int g_0000000148205480;   // 0x0000000148205480
extern int g_0000000148205484;   // 0x0000000148205484
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_00000001433D9EE0(Object_1433DE4D0*, char, unsigned short*, int);   // 0x00000001433D9EE0
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_00000001434054A0(void*, unsigned short, int);   // 0x00000001434054A0
void sub_0000000143424FA0(void*);   // 0x0000000143424FA0
void* sub_0000000143425350(void*);   // 0x0000000143425350
void* sub_0000000143426AC0(void*);   // 0x0000000143426AC0
void* sub_000000014345C4D0(void*, void*, void*);   // 0x000000014345C4D0
void* sub_000000014345D2D0(void*, void*, void*, void*);   // 0x000000014345D2D0
void* sub_0000000143468F60(void*, void*, void*);   // 0x0000000143468F60
void sub_00000001434690E0(void*);   // 0x00000001434690E0
void* sub_000000014346BED0(void*, void*, void*, void*);   // 0x000000014346BED0
void* sub_000000014346C420(void*, void*, int*, int*);   // 0x000000014346C420
char sub_000000014349D7E0(int);   // 0x000000014349D7E0
void* sub_000000014349ECC0(void*, void*, int, void*);   // 0x000000014349ECC0
void* sub_000000014349ED60(void*, void*, void*);   // 0x000000014349ED60
char sub_000000014349F0E0(int);   // 0x000000014349F0E0
void* sub_00000001434AE270(int);   // 0x00000001434AE270
void sub_0000000145348700(void*);   // 0x0000000145348700
void* sub_0000000145348750(void*);   // 0x0000000145348750

// 0x000000014349E3F0
void* sub_000000014349E3F0(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_0000000143468F60((void*)"icudt58l-brkitr", g_00000001481F3D10, &nLocal1);
    pLocal2 = sub_000000014346BED0(pLocal2, (void*)"dictionaries", pLocal2, &nLocal1);
    int nLocal3 = 0;
    Object_14349E3F0* pLocal4 = (Object_14349E3F0*)sub_000000014346C420(pLocal2, sub_00000001434AE270(nArg2), &nLocal3, &nLocal1);
    if (sub_000000014349D7E0(nLocal1))
    {
        sub_00000001434690E0(pLocal2);
        return nullptr;
    }
    Object_14349E3F0_1 tLocal5;
    sub_0000000143426AC0(&tLocal5);
    Object_14349E3F0_2 tLocal6;
    sub_0000000143426AC0(&tLocal6);
    Object_14349E3F0* pLocal7 = (Object_14349E3F0*)sub_00000001434054A0(pLocal4, 46, nLocal3);
    if (pLocal7)
    {
        int nLocal8 = (int)(pLocal7 - pLocal4);
        Object_1433DE4D0 tLocal9;
        sub_000000014345C4D0(&tLocal6, sub_00000001433D9EE0(&tLocal9, 0, (unsigned short*)(pLocal7 + 1), nLocal3 - nLocal8 - 1), &nLocal1);
        sub_00000001433DA3A0(&tLocal9);
        nLocal3 = nLocal8;
    }
    Object_1433DE4D0 tLocal10;
    sub_000000014345C4D0(&tLocal5, sub_00000001433D9EE0(&tLocal10, 0, (unsigned short*)pLocal4, nLocal3), &nLocal1);
    sub_00000001433DA3A0(&tLocal10);
    sub_00000001434690E0(pLocal2);
    void* pLocal11 = sub_0000000143425350(&tLocal5);
    void* pLocal12 = sub_0000000143425350(&tLocal6);
    void* pLocal13 = sub_000000014345D2D0((void*)"icudt58l-brkitr", pLocal12, pLocal11, &nLocal1);
    if (sub_000000014349F0E0(nLocal1))
    {
        int* pLocal14 = (int*)sub_0000000145348750(pLocal13);
        int* pLocal15 = pLocal14;
        int nLocal16 = pLocal15[0];
        int nLocal17 = pLocal15[4] & g_0000000148205484;
        void* pLocal18 = nullptr;
        if (nLocal17 == g_0000000148205428)
        {
            int nLocal19 = pLocal15[5];
            long long nLocal20 = (long long)pLocal14 + (long long)nLocal16;
            void* pLocal21 = sub_00000001433D7BB0((void*)32);
            pLocal18 = pLocal21 ? sub_000000014349ECC0(pLocal21, (void*)nLocal20, nLocal19, pLocal13) : nullptr;
        }
        else if (nLocal17 == g_0000000148205480)
        {
            long long nLocal22 = (long long)pLocal14 + (long long)nLocal16;
            void* pLocal23 = sub_00000001433D7BB0((void*)24);
            pLocal18 = pLocal23 ? sub_000000014349ED60(pLocal23, (void*)nLocal22, pLocal13) : nullptr;
        }
        if (!pLocal18)
            sub_0000000145348700(pLocal13);
        void* pLocal24 = pLocal18;
        sub_0000000143424FA0(&tLocal6);
        sub_0000000143424FA0(&tLocal5);
        return pLocal24;
    }
    else if (pLocal4)
    {
        nLocal1 = 0;
        void* pLocal25 = nullptr;
        sub_0000000143424FA0(&tLocal6);
        sub_0000000143424FA0(&tLocal5);
        return pLocal25;
    }
    void* pLocal26 = nullptr;
    sub_0000000143424FA0(&tLocal6);
    sub_0000000143424FA0(&tLocal5);
    return pLocal26;
}
