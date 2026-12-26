// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432D1680;
struct Object_1432D1680_1;
struct Object_1432D1680_2;
struct Object_1432D1680_3;
struct Object_1432D1680
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x78];
    void* pA0;                          // 0xA0
    char _unk0xA8[0x58];
    void* p100;                         // 0x100
};
struct Object_1432D1680_1
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                  // 0x0C
};
struct Object_1432D1680_2
{
    void* _unk0x00[10];
    int n50;                            // 0x50
    int _unk0x54;
    void* p58;                          // 0x58
};
struct Object_1432D1680_3
{
    void* _unk0x00[2];
};
struct Interface_1432D1680
{
    virtual int vf0(void*, void*);
    virtual void vf1();
    virtual void vf2();
};
struct Interface_1432D1680_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(Object_1432D1680_3, void*);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(Object_1432D1680_3, void*);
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
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual int vf33(Object_1432D1680_3, int, int);
};

extern char g_0000000148197470[];   // 0x0000000148197470
extern char g_0000000148198278[];   // 0x0000000148198278
extern char g_0000000148198290[];   // 0x0000000148198290
void* sub_00000001432C84B0(void*);   // 0x00000001432C84B0
void* sub_00000001432D5980(void*);   // 0x00000001432D5980
void* sub_00000001432D59F0(void*);   // 0x00000001432D59F0
int sub_00000001432D7700(void*);   // 0x00000001432D7700

// 0x00000001432D1680
void sub_00000001432D1680(Object_1432D1680* pArg1)
{
    Object_1432D1680_1* pLocal1 = (Object_1432D1680_1*)sub_00000001432C84B0(pArg1->p20);
    void* pLocal2;
    if (pLocal1->n04 >= 1 && pArg1->pA0 && ((int (*)(int, void*, void*))pArg1->pA0)(0, g_0000000148198278, sub_00000001432D5980(&pLocal2)) >= 0)
    {
        if (((Interface_1432D1680*)pLocal2)->vf0(g_0000000148198290, sub_00000001432D59F0(&pArg1->p100)) >= 0)
        {
            int nLocal3 = 294;
            Object_1432D1680_2 tLocal4 = {};
            tLocal4.n50 = sub_00000001432D7700(&nLocal3);
            tLocal4.p58 = &nLocal3;
            ((Interface_1432D1680_1*)pArg1->p100)->vf12(*(Object_1432D1680_3*)g_0000000148197470, &tLocal4);
            ((Interface_1432D1680_1*)pArg1->p100)->vf3(*(Object_1432D1680_3*)g_0000000148197470, (void*)0xFFFFFFFFFFFFFFFFULL);
            if ((unsigned int)pLocal1->n0C >= 1)
            {
                int nLocal5 = ((Interface_1432D1680_1*)pArg1->p100)->vf33(*(Object_1432D1680_3*)g_0000000148197470, 0, 1);
                nLocal5 = ((Interface_1432D1680_1*)pArg1->p100)->vf33(*(Object_1432D1680_3*)g_0000000148197470, 1, 1);
            }
            if ((unsigned int)pLocal1->n0C >= 2)
            {
                ((Interface_1432D1680_1*)pArg1->p100)->vf33(*(Object_1432D1680_3*)g_0000000148197470, 2, 1);
            }
            if ((unsigned int)pLocal1->n0C >= 3)
            {
                ((Interface_1432D1680_1*)pArg1->p100)->vf33(*(Object_1432D1680_3*)g_0000000148197470, 3, 1);
            }
        }
        ((Interface_1432D1680*)pLocal2)->vf2();
    }
}
