// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1410907C0;
struct Object_142E7DBC0;
struct sub_000000014033A950_Object;
struct Object_142E77BF0;
struct Object_142E77BF0_1;
struct Object_142E77BF0_2;
struct Object_142E77BF0_3;
struct Object_142E77BF0_4;
struct Object_142E77BF0_5;
struct Object_142E77BF0_6;
struct Object_142E77BF0_7;
struct Object_142E77BF0_8;
struct Object_142E77BF0_9;
struct Object_142E77BF0_10;
struct Object_142E77BF0
{
    void* _unk0x00[1];
    int _unk0x08;
    unsigned char _unk0x0C;
};
struct Object_142E77BF0_1
{
    int _unk0x00;
    unsigned short _unk0x04;
};
struct Object_142E77BF0_2
{
    void* _unk0x00[2];
};
struct Object_142E77BF0_3
{
    void* p00;                          // 0x00
};
struct Object_142E77BF0_4
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_142E77BF0_5
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_142E77BF0_6
{
    long long _unk0x00[2];
};
struct Object_142E77BF0_7
{
    void* _unk0x00[2];
    int n10;                            // 0x10
};
struct Object_142E77BF0_8
{
    void* _unk0x00[2];
};
struct Object_142E77BF0_9
{
    void* _unk0x00[5];
};
struct Object_142E77BF0_10
{
    void* p00;                          // 0x00
};
struct Interface_142E77BF0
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
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29(void*, void*, void*);
};

extern char g_000000014B022670[];   // 0x000000014B022670
extern char g_000000014B0226D0[];   // 0x000000014B0226D0
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_00000001410907C0(Object_1410907C0*, void*);   // 0x00000001410907C0
void* sub_0000000141092920(void*, void*);   // 0x0000000141092920
void sub_0000000142E78310(void*, int);   // 0x0000000142E78310
void* sub_0000000142E7DDD0(void*, void*, void*);   // 0x0000000142E7DDD0
void* sub_0000000142E7FF50(void*);   // 0x0000000142E7FF50
void* sub_0000000142E84D70(Object_142E7DBC0*, void*, void*);   // 0x0000000142E84D70

extern char g_0000000147A9C018[];   // 0x0000000147A9C018

// 0x0000000142E77BF0
void* CreateDescriptorTable(Object_142E77BF0_10* pArg1, void* pArg2, void* pArg3, Object_142E77BF0_4* pArg4, void* pArg5)
{
    Object_142E77BF0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147A9C018, 1);
    void* pLocal2;
    ((Interface_142E77BF0*)pArg3)->vf29(&pLocal2, pArg4, pArg5);
    if (sub_000000014101F7F0((unsigned char*)(&pLocal2)))
    {
        Object_142E77BF0_1 tLocal4;
        void* pLocal3 = &tLocal4;
        Object_142E77BF0_2 tLocal5;
        sub_00000001410907C0((Object_1410907C0*)(&tLocal5), ((Object_142E77BF0_3*)sub_0000000141092920(pLocal3, pArg2))->p00);
        int nLocal6 = 0;
        unsigned int nLocal7 = 0;
        for (; nLocal7 < pArg4->n00; ++nLocal7)
        {
            nLocal6 += ((Object_142E77BF0_5*)pArg4->p08)[nLocal7].n0C;
        }
        void* pLocal8;
        Lock_143E5C680(&pLocal8, g_000000014B022670);
        sub_0000000142E78310((void*)"!Global", nLocal6);
        sub_0000000142E78310(sub_0000000142E7FF50(&tLocal5), nLocal6);
        Object_142E77BF0_7 tLocal9;
        *(Object_142E77BF0_6*)(&tLocal9) = *(Object_142E77BF0_6*)(&tLocal5);
        tLocal9.n10 = nLocal6;
        Object_142E77BF0_8 tLocal10;
        Object_142E77BF0_9 tLocal11;
        sub_0000000142E84D70((Object_142E7DBC0*)g_000000014B0226D0, &tLocal10, sub_0000000142E7DDD0(&tLocal11, pArg5, &tLocal9));
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal8));
    }
    pArg1->p00 = pLocal2;
    sub_000000014033AAB0(&tLocal1);
    return pArg1;
}
