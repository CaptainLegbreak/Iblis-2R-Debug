// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Interface_1407EFDA0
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
};

void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
namespace UISystem { 
void* GetPanel(void*);   // 0x000000014158F760
}

// 0x00000001407EFDA0
void sub_00000001407EFDA0(void* pArg1)
{
    void* pLocal1 = UISystem::GetPanel((void*)"YouDiedModal");
    void* pLocal2 = sub_00000001406A2C30(pLocal1, (void*)"ContinueButton");
    ((Interface_1407EFDA0*)pLocal2)->vf24();
}
