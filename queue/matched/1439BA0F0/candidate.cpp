// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14101C9F0;
struct Object_1429D2E10;
struct Object_1429D2FF0;
struct Object_1439BA0F0;
struct Object_1439BA0F0_1;
struct Object_1439BA0F0_2;
struct Object_1439BA0F0_3;
struct Object_1439BA0F0_4;
struct Object_1439BA0F0_5;
struct Object_1439BA0F0_6;
struct Object_1439BA0F0_7;
struct Object_1439BA0F0
{
    char _unk0x00[0x20];
    Object_1439BA0F0_1* p20;            // 0x20
};
struct Object_1439BA0F0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x58];
    void* p60;                          // 0x60
    char _unk0x68[0xE8];
    void* p150;                         // 0x150
};
struct Object_1439BA0F0_2
{
    char _unk0x00[0xA0];
    void* pA0;                          // 0xA0
};
struct Object_1439BA0F0_3
{
    void* _unk0x00[1];
    int _unk0x08;
    unsigned int n0C;                   // 0x0C
    void* _unk0x10[1];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};
struct Object_1439BA0F0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0xB];
};
struct Object_1439BA0F0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1439BA0F0_6
{
    int _unk0x00[3];
};
struct Object_1439BA0F0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Interface_1439BA0F0
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
};
struct Interface_1439BA0F0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*, unsigned char, void*);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void* vf13(void*, int, int);
};

extern unsigned char g_0000000149C74098;   // 0x0000000149C74098
extern void* g_000000014B0E70A8;   // 0x000000014B0E70A8
extern void* g_000000014B0E70B8;   // 0x000000014B0E70B8
extern void* g_000000014B0E7110;   // 0x000000014B0E7110
void* sub_000000014101C9F0(Object_14101C9F0*);   // 0x000000014101C9F0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void* sub_000000014298EB80();   // 0x000000014298EB80
void sub_00000001429D2E10(Object_1429D2E10*);   // 0x00000001429D2E10
void sub_00000001429D30A0(Object_1429D2FF0*, int**, int*, int*, int*);   // 0x00000001429D30A0
void sub_0000000143285DB0(void*, void*);   // 0x0000000143285DB0
int sub_00000001433C8040(unsigned char);   // 0x00000001433C8040
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001439BA0F0
void sub_00000001439BA0F0(void* pArg1, Object_1439BA0F0* pArg2)
{
    if (!g_0000000149C74098)
    {
        return;
    }
    g_0000000149C74098 = 0;
    if (!((Interface_1439BA0F0*)(&pArg2->p20))->vf2())
    {
        void* pLocal1 = &pArg2->p20;
        ((void (*)(void*, void*))pArg2->p20->p00)(pLocal1, pArg1);
    }
    Object_1439BA0F0_2* pLocal2 = (Object_1439BA0F0_2*)sub_000000014298EB80();
    void* pLocal3 = pLocal2->pA0;
    void* pLocal4;
    int nLocal6;
    int nLocal5;
    sub_00000001429D30A0((Object_1429D2FF0*)pLocal3, (int**)(&pLocal4), &nLocal5, &nLocal6, 0);
    unsigned char nLocal7 = 31;
    int nLocal8 = nLocal5 * sub_00000001433C8040(nLocal7);
    unsigned int nLocal9 = nLocal6 * nLocal8;
    Object_1439BA0F0_3 tLocal10;
    sub_000000014101C9F0((Object_14101C9F0*)(&tLocal10));
    tLocal10.n0C = nLocal9;
    sub_000000014101EE10(&tLocal10.n18, (void*)"ImGui Upload Buffer");
    void* pLocal11;
    void* pLocal12;
    ((Interface_1439BA0F0_1*)g_000000014B0E70A8)->vf2(&pLocal11, &tLocal10, 9, &pLocal12);
    void* pLocal13 = ((Interface_1439BA0F0_1*)g_000000014B0E70A8)->vf13(pLocal12, 0, 0);
    memcpy(pLocal13, pLocal4, (unsigned long long)nLocal9);
    sub_00000001429D2E10((Object_1429D2E10*)pLocal2->pA0);
    Object_1439BA0F0_4 tLocal14;
    tLocal14.n00 = 0;
    tLocal14.n04 = nLocal8;
    tLocal14.n08 = 0;
    tLocal14.n0C = 0;
    Object_1439BA0F0_5 tLocal15;
    tLocal15.n00 = 0;
    tLocal15.n04 = 0;
    tLocal15.n08 = 0;
    *(Object_1439BA0F0_6*)(&tLocal14.n10) = *(Object_1439BA0F0_6*)(&tLocal15);
    Object_1439BA0F0_7 tLocal16;
    tLocal16.n00 = nLocal5;
    tLocal16.n04 = nLocal6;
    tLocal16.n08 = 1;
    *(Object_1439BA0F0_6*)(&tLocal14.n1C) = *(Object_1439BA0F0_6*)(&tLocal16);
    void* pLocal17 = &pArg2->p20;
    ((void (*)(void*, void*, void*, void*))pArg2->p20->p60)(pLocal17, pLocal12, g_000000014B0E7110, &tLocal14);
    void* pLocal18 = &pArg2->p20;
    ((void (*)(void*, void*, unsigned char, unsigned char, int))pArg2->p20->p150)(pLocal18, g_000000014B0E7110, 11, 1, -1);
    sub_0000000143285DB0(g_000000014B0E70B8, pLocal12);
}
