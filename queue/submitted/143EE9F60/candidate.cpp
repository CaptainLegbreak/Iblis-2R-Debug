// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EEE590;
struct Object_143EE9F60;
struct Object_143EE9F60
{
    char _unk0x00[0x1A0];
    void* p1A0;                         // 0x1A0
    char _unk0x1A8[0x58];
    unsigned char n200;                 // 0x200
};
struct Interface_143EE9F60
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

struct Object_143F9B770
{
    void sub_0000000143F9B770();   // 0x0000000143F9B770
    void* _unk0x00[1];
};
void* sub_0000000143EEE590(Object_143EEE590*, void*);   // 0x0000000143EEE590

// 0x0000000143EE9F60
void sub_0000000143EE9F60(Object_143EE9F60* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n200;
    sub_0000000143EEE590((Object_143EEE590*)pLocal1, pArg2);
    ((Object_143F9B770*)(&pArg1->n200))->sub_0000000143F9B770();
    ((Interface_143EE9F60*)pArg1->p1A0)->vf24();
}
