// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143478B70;
struct Object_143478B70
{
    void* _unk0x00[2];
};
struct Interface_143478B70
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
};

extern char g_000000014B079DA8[];   // 0x000000014B079DA8
void* sub_0000000143424F60(void*, void*);   // 0x0000000143424F60
void sub_0000000143424FD0(void*);   // 0x0000000143424FD0

// 0x0000000143478B70
void sub_0000000143478B70(void* pArg1)
{
    Object_143478B70 tLocal1;
    sub_0000000143424F60(&tLocal1, g_000000014B079DA8);
    ((Interface_143478B70*)pArg1)->vf15();
    ((Interface_143478B70*)pArg1)->vf17();
    sub_0000000143424FD0(&tLocal1);
    ((Interface_143478B70*)pArg1)->vf3();
}
