// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Interface_1433B6B30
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
    virtual void vf37();
    virtual void vf38();
    virtual void vf39(void*, int);
};

void sub_00000001433B6CB0(void*, void*);   // 0x00000001433B6CB0

// 0x00000001433B6B30
void sub_00000001433B6B30(void* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, unsigned int nArg5, void* pArg6, void* pArg7)
{
    if (false)
    {
        sub_00000001433B6CB0(&pArg6, &pArg7);
    }
    unsigned int nLocal1 = 0;
    for (; nLocal1 < nArg5; ++nLocal1)
    {
        ((Interface_1433B6B30*)pArg2)->vf39(pArg3, nArg4);
        nArg4 = (unsigned int)((unsigned long long)nArg4 + 20);
    }
}
