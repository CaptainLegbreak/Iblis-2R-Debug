// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101C9F0;
struct Object_14101D820;
struct Object_143285460;
struct Object_143285460_1;
struct Object_143285460_2;
struct Object_143285460_3;
struct Object_143285460_4;
struct alignas(8) Object_143285460
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    unsigned char n40;                  // 0x40
    char _unk0x41[0xB];
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0xB];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x47];
};
struct Object_143285460_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
};
struct Object_143285460_2
{
    char _unk0x00[0x158];
    int n158;                           // 0x158
};
struct alignas(8) Object_143285460_3
{
    void* _unk0x00[3];
};
struct Object_143285460_4
{
    int _unk0x00[3];
};
struct Interface_143285460
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(void*, void*, unsigned char, void*);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(void*, void*);
    virtual void vf11();
    virtual void vf12();
    virtual void* vf13(void*, int, int);
    virtual void vf14();
    virtual void* vf15();
};
struct Interface_143285460_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(void*, void*, void*);
};

int bcAlignUp(int, int);   // 0x00000001410173A0
void* sub_000000014101C9F0(Object_14101C9F0*);   // 0x000000014101C9F0
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void sub_0000000143285940(void*, void*);   // 0x0000000143285940
void* sub_0000000143285990(void*, void*, void*);   // 0x0000000143285990
void sub_0000000143285A20(void*);   // 0x0000000143285A20
int sub_00000001433C8210(unsigned char);   // 0x00000001433C8210
int sub_00000001433C83C0(unsigned char, int);   // 0x00000001433C83C0
int sub_00000001433C8410(unsigned char, int, int);   // 0x00000001433C8410
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143285460
unsigned char sub_0000000143285460(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, int nArg7, void* pArg8, Object_143285460_1* pArg9, unsigned int nArg10)
{
    Object_143285460 tLocal1;
    sub_000000014101D820((Object_14101D820*)(&tLocal1.n58));
    ((Interface_143285460*)pArg1)->vf10(pArg4, &tLocal1.n58);
    Object_143285460_2* pLocal2 = (Object_143285460_2*)((Interface_143285460*)pArg1)->vf15();
    if (!nArg10)
    {
        nArg10 = sub_00000001433C83C0(tLocal1.n60, pArg9->n00);
    }
    int nLocal3 = bcAlignUp(nArg10, pLocal2->n158);
    unsigned int nLocal4 = sub_00000001433C8410(tLocal1.n60, nLocal3, pArg9->n04);
    int nLocal5 = nLocal4 * pArg9->n08;
    sub_000000014101C9F0((Object_14101C9F0*)(&tLocal1));
    tLocal1.n0C = nLocal5;
    void* pLocal7;
    void* pLocal6;
    if (!sub_000000014101F7F0((unsigned char*)((Interface_143285460*)pArg1)->vf2(&pLocal6, &tLocal1, 9, &pLocal7)))
    {
        return 0;
    }
    Object_143285460_3 tLocal8;
    sub_0000000143285940(&tLocal8, sub_0000000143285990(&tLocal1.n20, pArg2, &pLocal7));
    int nLocal9 = sub_00000001433C8210(tLocal1.n60);
    unsigned int nLocal10 = (unsigned int)(pArg9->n04 + nLocal9 - 1) / (unsigned int)nLocal9;
    void* pLocal11 = pArg5;
    void* pLocal12 = ((Interface_143285460*)pArg1)->vf13(pLocal7, 0, 0);
    if (!pLocal12)
    {
        unsigned char nLocal13 = 0;
        sub_0000000143285A20(&tLocal8);
        return (unsigned char)nLocal13;
    }
    unsigned int nLocal14 = 0;
    for (; nLocal14 < pArg9->n08; ++nLocal14)
    {
        if (nArg10 == nLocal3)
        {
            void* pLocal15 = &((char*)pLocal12)[nLocal14 * nLocal4];
            memcpy(pLocal15, pLocal11, (unsigned long long)(nArg10 * nLocal10));
            pLocal11 = &((char*)pLocal11)[nLocal4];
        }
        else
        {
            unsigned int nLocal16 = 0;
            for (; nLocal16 < nLocal10; ++nLocal16)
            {
                void* pLocal17 = &((char*)pLocal12)[nLocal14 * nLocal4 + nLocal16 * nLocal3];
                memcpy(pLocal17, pLocal11, (unsigned long long)nArg10);
                pLocal11 = &((char*)pLocal11)[nArg10];
            }
        }
    }
    tLocal1.n30 = 0;
    tLocal1.n34 = nLocal3;
    tLocal1.n38 = nArg6;
    tLocal1.n3C = nArg7;
    *(Object_143285460_4*)(&tLocal1.n40) = *(Object_143285460_4*)pArg8;
    *(Object_143285460_4*)(&tLocal1.n4C) = *(Object_143285460_4*)pArg9;
    ((Interface_143285460_1*)pArg3)->vf12(pLocal7, pArg4, &tLocal1.n30);
    unsigned char nLocal18 = 1;
    sub_0000000143285A20(&tLocal8);
    return (unsigned char)nLocal18;
}
