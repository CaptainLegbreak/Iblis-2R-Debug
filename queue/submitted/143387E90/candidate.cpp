// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143388070;
struct Object_143387E90;
struct Object_143387E90_1;
struct Object_143387E90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    Object_143387E90_1* p08;            // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x37A];
    unsigned char n392;                 // 0x392
};
struct Object_143387E90_1
{
    char _unk0x00[0x8E0];
    void* p8E0;                         // 0x8E0
    char _unk0x8E8[0x208];
    void* pAF0;                         // 0xAF0
};
struct Interface_143387E90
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
    virtual void vf28(int, void*);
};

struct Object_143388070_1
{
    int sub_0000000143388070(Object_143388070*);   // 0x0000000143388070
    void* _unk0x00[1];
};

// 0x0000000143387E90
void sub_0000000143387E90(Object_143387E90* pArg1, void* pArg2)
{
    ((Object_143388070_1*)(&pArg1->n00))->sub_0000000143388070((Object_143388070*)pArg2);
    void* pLocal1 = pArg1->p08->pAF0;
    void* pLocal2 = pArg1->p08->p8E0;
    ((Interface_143387E90*)pArg1->p10)->vf28(2, &pLocal1);
    pArg1->n392 = 0;
}
