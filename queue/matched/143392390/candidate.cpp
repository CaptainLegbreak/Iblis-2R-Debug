// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143392390;
struct Object_143392390_1;
struct Object_143392390_2;
struct Object_143392390_3;
struct Object_143392390
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0x1F];
    void* p58;                          // 0x58
};
struct Object_143392390_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x50];
    void* p68;                          // 0x68
};
struct Object_143392390_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x50];
    void* p68;                          // 0x68
};
struct Object_143392390_3
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    unsigned int n08;                   // 0x08
};
struct Interface_143392390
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
    virtual void vf15(void*, unsigned long long, void*, void*, void*);
};

void sub_0000000143365CF0(void*, void*);   // 0x0000000143365CF0
void sub_000000014339A0A0(void*);   // 0x000000014339A0A0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0

// 0x0000000143392390
void sub_0000000143392390(Object_143392390* pArg1, void* srcBuffer_, void* dstBuffer_, Object_143392390_3* pArg4)
{
    Object_143392390_2* srcBuffer = (Object_143392390_2*)srcBuffer_;
    Object_143392390_1* dstBuffer = (Object_143392390_1*)dstBuffer_;
    if (!sub_00000001433B33D0(&pArg1->n38))
    {
        sub_000000014339A0A0(pArg1);
    }
    ((Interface_143392390*)pArg1->p30)->vf15(dstBuffer->p10, (unsigned long long)pArg4->n04, srcBuffer->p10, (void*)(unsigned long long)pArg4->n00, (void*)(unsigned long long)pArg4->n08);
    sub_0000000143365CF0(pArg1->p58, srcBuffer->p68);
    sub_0000000143365CF0(pArg1->p58, dstBuffer->p68);
}
