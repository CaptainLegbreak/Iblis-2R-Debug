// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14101D820;
struct sub_0000000142E707A0_Record;
struct Object_142D75F90;
struct Object_142D75F90_1;
struct Object_142D75F90_2;
struct Object_142D75F90
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned int n20;                   // 0x20
    unsigned int n24;                   // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
};
struct Object_142D75F90_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142D75F90_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_142D75F90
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
    virtual void vf10(void*, void*);
};

void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
int sub_00000001433C83C0(unsigned char, int);   // 0x00000001433C83C0
int sub_00000001433C8410(unsigned char, int, int);   // 0x00000001433C8410

// 0x0000000142D75F90
void* sub_0000000142D75F90(Object_142D75F90_1* pArg1)
{
    Object_142D75F90_2* pLocal1 = (Object_142D75F90_2*)sub_0000000142B782F0();
    Object_142D75F90 tLocal2;
    sub_000000014101D820((Object_14101D820*)(&tLocal2));
    ((Interface_142D75F90*)pLocal1->p10)->vf10(pArg1->p08, &tLocal2);
    int nLocal3 = sub_00000001433C83C0(tLocal2.n08, tLocal2.n14);
    int nLocal4 = sub_00000001433C8410(tLocal2.n08, nLocal3, tLocal2.n18);
    void* pLocal5 = (void*)(unsigned long long)(unsigned int)(nLocal4 * tLocal2.n1C);
    if (tLocal2.n24 > 1)
    {
        pLocal5 = (void*)((unsigned long long)((long long)pLocal5 << 2) / 3);
    }
    pLocal5 = (void*)((long long)pLocal5 * (unsigned long long)tLocal2.n20);
    pLocal5 = (void*)((long long)pLocal5 * (1ULL << tLocal2.n28));
    return pLocal5;
}
