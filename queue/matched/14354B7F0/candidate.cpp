// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14354B6B0;
struct Object_14354BAA0;
struct Object_14354BAA0_1;
struct Object_14354BC40;
struct Object_14354BC40_1;
struct Object_14354BD50;
struct Object_14354BD50_1;
struct Object_14354BDC0;
struct Object_14354E020;
struct Object_14354B7F0;
struct Object_14354B7F0_1;
struct Object_14354B7F0_2;
struct Object_14354B7F0_3;
struct Object_14354B7F0_4;
struct Object_14354B7F0_4
{
    long long _unk0x00[2];
};
struct Object_14354B7F0
{
    Object_14354B7F0_3* p00;            // 0x00
    Object_14354B7F0_4 a08[13];
    char _unk0xD8[0x8];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x2B];
    unsigned char n10C;                 // 0x10C
};
struct Object_14354B7F0_1
{
    void* _unk0x00[2];
};
struct Object_14354B7F0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2F];
    unsigned int n38;                   // 0x38
    int n3C;                            // 0x3C
    char _unk0x40[0x11];
    E8 n51;                             // 0x51
    char _unk0x52[0x26];
    void* p78;                          // 0x78
};
struct Object_14354B7F0_3
{
    char _unk0x00[0x9F8];
    void* p9F8;                         // 0x9F8
};
struct Interface_14354B7F0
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
    virtual bool vf9(void*, void*, unsigned long long, int);
    virtual bool vf10(void*, void*, unsigned long long, int, void*, void*, void*);
};

int sub_0000000140547540(void*, int);   // 0x0000000140547540
int sub_000000014121A0A0(void*, int);   // 0x000000014121A0A0
void sub_000000014354B6B0(Object_14354B6B0*);   // 0x000000014354B6B0
void sub_000000014354BAA0(Object_14354BAA0_1*, Object_14354BAA0*, unsigned char);   // 0x000000014354BAA0
void sub_000000014354BC40(Object_14354BC40_1**, Object_14354BC40*);   // 0x000000014354BC40
void sub_000000014354BD50(Object_14354BD50_1**, Object_14354BD50*);   // 0x000000014354BD50
void sub_000000014354BDC0(Object_14354BDC0*, unsigned char);   // 0x000000014354BDC0
void sub_000000014354D3A0(void*, void*);   // 0x000000014354D3A0
void* sub_000000014354D490(void*, void*);   // 0x000000014354D490
void sub_000000014354D6D0(void*);   // 0x000000014354D6D0
void sub_000000014354DCC0(void*);   // 0x000000014354DCC0
void sub_000000014354E020(void**, Object_14354E020*);   // 0x000000014354E020
void LockRead(void*);   // 0x0000000143795500
void sub_0000000143795580(void*);   // 0x0000000143795580

// 0x000000014354B7F0
void sub_000000014354B7F0(Object_14354B7F0* pArg1, Object_14354B7F0_2* pArg2)
{
    sub_0000000143795580(&pArg1->nE0);
    Object_14354B7F0_1 tLocal1;
    void* pLocal2;
    sub_000000014354D3A0(&tLocal1, sub_000000014354D490(&pLocal2, pArg1));
    sub_0000000140547540(&pArg1->n10C, 5);
    sub_000000014354BC40((Object_14354BC40_1**)pArg1, (Object_14354BC40*)pArg2);
    if (pArg2->n51 == (E8)3)
    {
        unsigned char nLocal3 = (unsigned char)((Interface_14354B7F0*)pArg1->p00->p9F8)->vf9(&pArg2->n08, pArg2->p78, (unsigned long long)pArg2->n38, pArg2->n3C);
        sub_000000014354BDC0((Object_14354BDC0*)pArg2, nLocal3);
        sub_000000014354D6D0(&tLocal1);
        return;
    }
    unsigned char nLocal4 = 0;
    E8 nLocal5 = (E8)(unsigned char)((Interface_14354B7F0*)pArg1->p00->p9F8)->vf10(&pArg2->n08, pArg2->p78, (unsigned long long)pArg2->n38, pArg2->n3C, (void*)sub_000000014354BDC0, pArg2, &nLocal4);
    if (nLocal4)
    {
        sub_000000014354BD50((Object_14354BD50_1**)pArg1, (Object_14354BD50*)pArg2);
        sub_000000014121A0A0(&pArg1->n10C, 5);
        sub_000000014354DCC0(&tLocal1);
        LockRead(&pArg1->nE0);
        sub_000000014354E020((void**)(&pArg1->a08[(unsigned int)(int)pArg2->n51]), (Object_14354E020*)pArg2);
        sub_000000014354B6B0((Object_14354B6B0*)pArg1);
        sub_000000014354D6D0(&tLocal1);
        return;
    }
    if (nLocal5 != E8())
    {
        sub_000000014354BAA0((Object_14354BAA0_1*)pArg1, (Object_14354BAA0*)pArg2, (unsigned char)nLocal5);
    }
    sub_000000014354D6D0(&tLocal1);
}
