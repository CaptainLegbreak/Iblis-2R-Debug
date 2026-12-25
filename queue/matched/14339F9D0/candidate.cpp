// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14339F9D0;
struct Object_14339F9D0
{
    unsigned char n00;                  // 0x00
};
struct Interface_14339F9D0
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
    virtual int vf36(int, int, void*, void*);
};

extern char g_00000001481A7C58[];   // 0x00000001481A7C58
void* sub_000000014336DA90(void*);   // 0x000000014336DA90

// 0x000000014339F9D0
int sub_000000014339F9D0(Object_14339F9D0* pArg1, void* pArg2)
{
    int nLocal1 = ((Interface_14339F9D0*)pArg2)->vf36(0, 0, g_00000001481A7C58, sub_000000014336DA90(&pArg1->n00));
    return nLocal1;
}
