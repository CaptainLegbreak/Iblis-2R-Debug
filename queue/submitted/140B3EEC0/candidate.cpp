// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct sub_000000014033A950_Object;
struct Object_140B3EEC0;
struct Object_140B3EEC0_1;
struct Object_140B3EEC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x103];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x3];
    void* p108;                         // 0x108
    void* p110;                         // 0x110
};
struct Object_140B3EEC0_1
{
    void* p00;                          // 0x00
};
struct Interface_140B3EEC0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};
struct Interface_140B3EEC0_1
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

extern char g_0000000149E92BB0[];   // 0x0000000149E92BB0
extern void* g_0000000149E92C88;   // 0x0000000149E92C88
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
int sub_0000000140343BF0(void*, int);   // 0x0000000140343BF0
void* sub_0000000140490970(void*, void*);   // 0x0000000140490970
void sPresetFileLoadGuts(unsigned char, void*, void*);   // 0x0000000140B3FCE0
void sub_0000000140B47A90(int*, int*);   // 0x0000000140B47A90
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}
extern "C" void* memset(void*, int, unsigned long long);
extern "C" int strcmp(const char*, const char*);

// 0x0000000140B3EEC0
void sub_0000000140B3EEC0(unsigned char nArg1, Object_140B3EEC0_1* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_0000000149E92BB0);
    Object_140B3EEC0* pLocal2 = (Object_140B3EEC0*)g_0000000149E92C88;
    while (pLocal2)
    {
        if (!strcmp((const char*)(&pLocal2->n00), (const char*)pArg3))
        {
            sub_0000000140343BF0(&pLocal2->n104, 5);
            pArg2->p00 = pLocal2->p108;
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
            return;
        }
        pLocal2 = (Object_140B3EEC0*)pLocal2->p110;
    }
    void* pLocal3 = bc::AllocatorInstance();
    pLocal2 = (Object_140B3EEC0*)((Interface_140B3EEC0*)pLocal3)->vf1(280, 16);
    void* pLocal4 = bc::AllocatorInstance();
    pArg2->p00 = ((Interface_140B3EEC0_1*)pLocal4)->vf1(168, 16);
    memset(pArg2->p00, 0, 168);
    sub_0000000140490970(&pLocal2->n00, pArg3);
    int nLocal5 = 1;
    sub_0000000140B47A90((int*)(&pLocal2->n104), &nLocal5);
    pLocal2->p108 = pArg2->p00;
    pLocal2->p110 = g_0000000149E92C88;
    g_0000000149E92C88 = pLocal2;
    sPresetFileLoadGuts(nArg1, pArg2->p00, pArg3);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
