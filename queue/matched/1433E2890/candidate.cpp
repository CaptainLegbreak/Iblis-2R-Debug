// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143417A80;
struct Object_143417BE0;
struct Object_1433E2890;
struct Object_1433E2890_1;
struct Object_1433E2890
{
    char _unk0x00[0x8];
    Object_1433E2890_1* p08;            // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x100];
    unsigned char n138;                 // 0x138
    char _unk0x139[0x3];
    int n13C;                           // 0x13C
    void* p140;                         // 0x140
};
struct Object_1433E2890_1
{
    char _unk0x00[0xC8];
    char nC8;                           // 0xC8
};
struct Interface_1433E2890
{
    virtual void* vf0(int);
};
struct Interface_1433E2890_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*, void*);
};
struct Interface_1433E2890_2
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
void* sub_0000000143417A80(void*, Object_143417A80*, unsigned char, char, int*);   // 0x0000000143417A80
void* sub_0000000143417BE0(Object_143417BE0*);   // 0x0000000143417BE0

// 0x00000001433E2890
void* sub_00000001433E2890(Object_1433E2890* pArg1, void* pArg2)
{
    if (pArg1->p20 != pArg2)
    {
        pArg1->p20 = sub_0000000143417A80(pArg1->p20, (Object_143417A80*)pArg2, 0, 1, &pArg1->n13C);
        if (pArg1->p08->nC8)
        {
            pArg1->p28 = sub_0000000143417A80(pArg1->p28, (Object_143417A80*)pArg1->p20, 0, 1, &pArg1->n13C);
        }
        if (sub_00000001433DF1F0(pArg1->n13C))
        {
            return pArg1;
        }
        pArg1->p30 = sub_0000000143417BE0((Object_143417BE0*)pArg1->p20);
        void* pLocal1 = pArg1->p18;
        void* pLocal2;
        if (pLocal1)
        {
            pLocal2 = ((Interface_1433E2890*)pLocal1)->vf0(1);
        }
        else
        {
            pLocal2 = 0;
        }
        pArg1->p18 = 0;
        if (pArg1->p140)
        {
            int nLocal3 = 0;
            ((Interface_1433E2890_1*)pArg1->p140)->vf6(pArg2, &nLocal3);
        }
    }
    ((Interface_1433E2890_2*)pArg1)->vf25();
    pArg1->n138 = 0;
    return pArg1;
}
