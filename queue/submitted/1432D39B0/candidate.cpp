// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432D39B0;
struct Object_1432D39B0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Interface_1432D39B0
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
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual int vf37(int, void*);
    virtual void vf38(int);
};


extern int g_0000000148197C20[];   // 0x0000000148197C20

// 0x00000001432D39B0
void sub_00000001432D39B0(void* pArg1, Object_1432D39B0* pArg2, unsigned char nArg3)
{
    if (pArg2->p28)
    {
        int nLocal1 = g_0000000148197C20[nArg3];
        int nLocal3;
        int nLocal2 = ((Interface_1432D39B0*)pArg2->p28)->vf37(nLocal1, &nLocal3);
        if (nLocal2 < 0)
        {
            return;
        }
        if (nLocal3 & 1)
        {
            ((Interface_1432D39B0*)pArg2->p28)->vf38(nLocal1);
        }
    }
}
