// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1432EDE60;
struct Object_1432EDE60_1;
struct Object_1432EDE60_2;
struct Object_1432EDE60
{
    char _unk0x00[0x34];
    unsigned int n34;                   // 0x34
    char _unk0x38[0x4];
    unsigned char n3C;                  // 0x3C
};
struct Object_1432EDE60_1
{
    char _unk0x00[0x20];
    Object_1432EDE60* p20;              // 0x20
    char _unk0x28[0x30];
    void* p58;                          // 0x58
    char _unk0x60[0x228];
    void* p288;                         // 0x288
};
#pragma pack(push, 1)
struct Object_1432EDE60_2
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
    int n60;                            // 0x60
    int n64;                            // 0x64
    int n68;                            // 0x68
};
#pragma pack(pop)
struct Interface_1432EDE60
{
    virtual int vf0(void*, void*);
};
struct Interface_1432EDE60_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(void*);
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
    virtual void vf31(int, int);
};

extern char g_00000001481A3A88[];   // 0x00000001481A3A88
void* sub_0000000143302D10(void*);   // 0x0000000143302D10
int sub_000000014331B130(void*);   // 0x000000014331B130

// 0x00000001432EDE60
void sub_00000001432EDE60(Object_1432EDE60_1* pArg1)
{
    if (pArg1->p20->n34 >= 1 && ((Interface_1432EDE60*)pArg1->p58)->vf0(g_00000001481A3A88, sub_0000000143302D10(&pArg1->p288)) >= 0)
    {
        Object_1432EDE60_2 tLocal1;
        tLocal1.n60 = 55;
        tLocal1.n64 = 410;
        tLocal1.n68 = 351;
        __stosb((unsigned char*)(&tLocal1), 0, 96);
        tLocal1.n50 = sub_000000014331B130(&tLocal1.n60);
        tLocal1.p58 = &tLocal1.n60;
        ((Interface_1432EDE60_1*)pArg1->p288)->vf12(&tLocal1);
        ((Interface_1432EDE60_1*)pArg1->p288)->vf3((void*)0xFFFFFFFFFFFFFFFFULL);
        if ((unsigned int)pArg1->p20->n3C >= 1)
        {
            ((Interface_1432EDE60_1*)pArg1->p288)->vf31(0, 1);
            ((Interface_1432EDE60_1*)pArg1->p288)->vf31(1, 1);
        }
        if ((unsigned int)pArg1->p20->n3C >= 2)
        {
            ((Interface_1432EDE60_1*)pArg1->p288)->vf31(2, 1);
        }
        if ((unsigned int)pArg1->p20->n3C >= 3)
        {
            ((Interface_1432EDE60_1*)pArg1->p288)->vf31(3, 1);
        }
    }
}
